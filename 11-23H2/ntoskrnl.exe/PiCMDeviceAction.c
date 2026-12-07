/*
 * XREFs of PiCMDeviceAction
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmGetDeviceStatus
 *     _CmIsRootDevice
 *     _CmValidateDeviceName
 *     PiAuDoesClientHaveAccess
 *     PiAuDoesClientHavePrivilege
 *     PiCMCaptureObjectInputData
 *     PiCMReleaseObjectInputData
 *     PiCMReturnBasicResultData
 *     PiCMSetProblem
 *     PiQueueDeviceRequest
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiCMDeviceAction(
        unsigned __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  int v6; // esi
  int inited; // ebx
  const WCHAR *v9; // r13
  int v10; // r12d
  int v11; // r14d
  int v12; // r12d
  int v13; // edx
  int v14; // r8d
  int v15; // r14d
  int v16; // r14d
  int v17; // r14d
  int v18; // edx
  unsigned int v20; // [rsp+38h] [rbp-49h]
  int DeviceStatus; // [rsp+48h] [rbp-39h] BYREF
  int v22; // [rsp+4Ch] [rbp-35h] BYREF
  int v23; // [rsp+50h] [rbp-31h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-29h] BYREF
  int v25; // [rsp+68h] [rbp-19h] BYREF
  int v26; // [rsp+6Ch] [rbp-15h] BYREF
  __int128 v27; // [rsp+70h] [rbp-11h] BYREF
  PCWSTR SourceString[2]; // [rsp+80h] [rbp-1h]
  __int64 v29; // [rsp+90h] [rbp+Fh]

  v6 = 0;
  DeviceStatus = 0;
  v29 = 0LL;
  DestinationString = 0LL;
  v22 = 0;
  *a6 = 0;
  v27 = 0LL;
  v26 = 0;
  *(_OWORD *)SourceString = 0LL;
  v25 = 0;
  v23 = 0;
  inited = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v27);
  if ( inited >= 0 )
  {
    v9 = SourceString[0];
    if ( !SourceString[0] || DWORD2(v27) != 1 || !a3 || a4 < 8 )
    {
      inited = -1073741811;
      goto LABEL_53;
    }
    v10 = HIDWORD(SourceString[1]);
    if ( HIDWORD(SourceString[1]) == 1 )
    {
      v11 = DWORD1(v27);
      if ( (unsigned int)(DWORD1(v27) - 1) > 5 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      if ( HIDWORD(SourceString[1]) != 2 )
      {
LABEL_8:
        inited = -1073741811;
        goto LABEL_53;
      }
      v11 = 0;
      v23 = DWORD1(v27);
      if ( (unsigned int)(DWORD1(v27) - 1) > 1 )
      {
        inited = -1073741811;
      }
      if ( inited < 0 )
      {
        goto LABEL_53;
      }
    }
    inited = CmValidateDeviceName((unsigned int)(HIDWORD(SourceString[1]) - 1), SourceString[0]);
    if ( inited < 0 )
    {
      goto LABEL_53;
    }
    v12 = v10 - 1;
    if ( v12 )
    {
      if ( v12 != 1 )
      {
        goto LABEL_8;
      }
      if ( PiAuDoesClientHaveAccess(0x20u) && PiAuDoesClientHavePrivilege(0xAu) )
      {
        inited = RtlInitUnicodeStringEx(&DestinationString, v9);
        if ( inited < 0 )
        {
          goto LABEL_53;
        }
        v13 = 9;
        LOBYTE(v6) = v23 != 2;
        v14 = v6;
        goto LABEL_51;
      }
    }
    else if ( v11 == 1 || v11 == 2 )
    {
      if ( PiAuDoesClientHaveAccess(0x20u) && PiAuDoesClientHavePrivilege(0xAu) )
      {
        if ( CmIsRootDevice(v9) )
        {
          goto LABEL_8;
        }
        DeviceStatus = CmGetDeviceStatus(*(size_t *)&PiPnpRtlCtx, v9, 0LL, &v22, &v26, &v25, v20);
        if ( DeviceStatus >= 0 )
        {
          if ( (v22 & 8) != 0 )
          {
            goto LABEL_53;
          }
          if ( (v22 & 0x400) != 0 )
          {
            inited = PiCMSetProblem(v9, 0, 1);
            if ( inited < 0 )
            {
              goto LABEL_53;
            }
          }
        }
        inited = RtlInitUnicodeStringEx(&DestinationString, v9);
        if ( inited < 0 )
        {
          goto LABEL_53;
        }
        v13 = 16;
        v14 = 1;
        if ( v11 != 1 )
        {
          v13 = 12;
        }
LABEL_51:
        inited = PiQueueDeviceRequest((__int64)&DestinationString, v13, v14, 0LL);
        goto LABEL_53;
      }
    }
    else
    {
      if ( v11 != 3 && v11 != 4 && (unsigned int)(v11 - 5) > 1 )
      {
        goto LABEL_8;
      }
      if ( PiAuDoesClientHaveAccess(2u) && PiAuDoesClientHavePrivilege(0xAu) )
      {
        inited = RtlInitUnicodeStringEx(&DestinationString, v9);
        if ( inited >= 0 )
        {
          v15 = v11 - 3;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                if ( v17 != 1 )
                {
                  inited = -1073741811;
                  DeviceStatus = -1073741811;
                  goto LABEL_53;
                }
                v18 = 24;
              }
              else
              {
                v18 = 23;
              }
            }
            else
            {
              v18 = 22;
            }
          }
          else
          {
            v18 = 21;
          }
          inited = PiQueueDeviceRequest((__int64)&DestinationString, v18, 1, (unsigned __int64)&DeviceStatus);
          if ( inited >= 0 )
          {
            inited = DeviceStatus;
          }
        }
LABEL_53:
        inited = PiCMReturnBasicResultData(inited, v29, a3, a4, a6);
        goto LABEL_54;
      }
    }
    inited = -1073741790;
    goto LABEL_53;
  }
LABEL_54:
  PiCMReleaseObjectInputData((__int64)&v27);
  return (unsigned int)inited;
}
