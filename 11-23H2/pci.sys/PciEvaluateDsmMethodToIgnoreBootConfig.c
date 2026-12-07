/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig
 * Callers:
 *     PciScanBusCompletion
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDd
 *     WPP_RECORDER_SF_DDDD
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(_DEVICE_OBJECT *a1, _BYTE *a2, _BYTE *a3)
{
  int IsDsmFunctionSupported; // ebx
  const CHAR *v8; // rdx
  unsigned __int64 v9; // r8
  PVOID Pool2; // rax
  __int64 v11; // rdx
  void *v12; // rsi
  int *DeviceExtension; // rax
  int v14; // eax
  int v15; // eax
  int *v16; // rax
  int v17; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-31h] BYREF
  __int128 v19; // [rsp+68h] [rbp-21h] BYREF
  char v20[4]; // [rsp+78h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-9h] BYREF
  void *v22; // [rsp+90h] [rbp+7h]
  int v23; // [rsp+98h] [rbp+Fh]
  int v24; // [rsp+9Ch] [rbp+13h]
  _BYTE v25[16]; // [rsp+A0h] [rbp+17h] BYREF

  *a2 = 0;
  *a3 = 0;
  *(_DWORD *)v20 = 0;
  v19 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 5u, 3, a3);
  if ( IsDsmFunctionSupported < 0 )
  {
    return (unsigned int)IsDsmFunctionSupported;
  }
  if ( !*a3 )
  {
LABEL_4:
    if ( (unsigned int)dword_1C003E0D8 > 5
      && (qword_1C003E0E8 & 0x400000000000LL) != 0
      && (qword_1C003E0F0 & 0x400000000000LL) == qword_1C003E0F0 )
    {
      v8 = "Yes";
      if ( !*a2 )
      {
        v8 = "No";
      }
      tlgCreate1Sz_char((__int64)v25, v8);
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (unsigned __int64)EventInformation;
      EventDescriptor.Keyword = v9;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)EventInformation;
      v22 = &unk_1C003505F;
      UserData.Reserved = 2;
      v23 = 58;
      v24 = 1;
      EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
    }
    return (unsigned int)IsDsmFunctionSupported;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
  v12 = Pool2;
  if ( Pool2 )
  {
    PciPrepareInputParametersForDsmMethod((__int64)Pool2, v11, 5, 3);
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v12, 0x40u, &v19, 0x14u);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v19) )
      {
        DeviceExtension = (int *)a1->DeviceExtension;
        if ( DeviceExtension )
        {
          v14 = *DeviceExtension;
          if ( v14 == 1114202960 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DD(
                *((PVOID *)a1->DeviceExtension + 108),
                3u,
                4u,
                0xCu,
                (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
                WORD6(v19),
                *(_DWORD *)v20);
            }
          }
          else if ( v14 == 1147757392
                 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_DDDD(
              *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
              3u,
              4u,
              0xDu,
              (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
              *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
              (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
              WORD6(v19),
              *(_DWORD *)v20);
          }
        }
      }
      else
      {
        v15 = *(_DWORD *)v20;
        if ( *(_DWORD *)v20 )
        {
          *a2 = 1;
          if ( v15 != 1 )
          {
            v16 = (int *)a1->DeviceExtension;
            if ( v16 )
            {
              v17 = *v16;
              if ( v17 == 1114202960 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                {
                  WPP_RECORDER_SF_d(
                    *((PVOID *)a1->DeviceExtension + 108),
                    3u,
                    4u,
                    0xEu,
                    (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
                    *(_DWORD *)v20);
                }
              }
              else if ( v17 == 1147757392
                     && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                     && !PciSkipWppTracing[0] )
              {
                WPP_RECORDER_SF_DDd(
                  *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
                  3u,
                  4u,
                  0xFu,
                  (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
                  *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
                  (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
                  *(_DWORD *)v20);
              }
            }
          }
        }
        else
        {
          *a2 = 0;
        }
      }
    }
    ExFreePoolWithTag(v12, 'BicP');
    if ( IsDsmFunctionSupported < 0 )
    {
      return (unsigned int)IsDsmFunctionSupported;
    }
    goto LABEL_4;
  }
  return 3221225626LL;
}
