/*
 * XREFs of PiAuditDeviceOperation
 * Callers:
 *     PiAuditDeviceEnableDisableAction
 *     PiAuditDeviceEnableDisableRequest
 *     PiAuditDeviceStart
 *     PiPnpRtlSetObjectProperty
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpFindAlternateStringData
 *     RtlInitUnicodeString
 *     SeAuditPlugAndPlay
 */

__int64 __fastcall PiAuditDeviceOperation(UNICODE_STRING *a1, int a2, char a3)
{
  __int64 *v4; // r12
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned int v10; // ebx
  int v11; // r14d
  SIZE_T i; // rdx
  __int64 *Pool2; // rax
  __int64 *v14; // r13
  int ObjectProperty; // eax
  __int16 v16; // ax
  __int64 *v17; // rax
  __int64 *v18; // r15
  int v19; // eax
  __int16 v20; // ax
  SIZE_T v21; // rdx
  __int64 *v22; // rax
  int v23; // eax
  __int16 v24; // ax
  wchar_t *Buffer; // rdx
  SIZE_T j; // rdx
  __int64 *v27; // rax
  __int64 *v28; // rsi
  int v29; // eax
  __int64 *v30; // rax
  __int64 *v31; // rdi
  int k; // eax
  __int64 *v33; // rax
  int v34; // eax
  bool v35; // zf
  const WCHAR *v36; // rdx
  int v38; // [rsp+68h] [rbp-69h] BYREF
  SIZE_T v39; // [rsp+6Ch] [rbp-65h] BYREF
  ULONG v40; // [rsp+74h] [rbp-5Dh] BYREF
  char v41; // [rsp+78h] [rbp-59h]
  int NumberOfBytes; // [rsp+7Ch] [rbp-55h] BYREF
  int NumberOfBytes_4; // [rsp+80h] [rbp-51h] BYREF
  ULONG v44; // [rsp+84h] [rbp-4Dh] BYREF
  const WCHAR *v45; // [rsp+88h] [rbp-49h] BYREF
  UNICODE_STRING *v46; // [rsp+90h] [rbp-41h]
  __int128 v47; // [rsp+98h] [rbp-39h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v49; // [rsp+B8h] [rbp-19h] BYREF
  int v50; // [rsp+C8h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-1h] BYREF
  UNICODE_STRING v52; // [rsp+E0h] [rbp+Fh] BYREF
  __int128 v53; // [rsp+F0h] [rbp+1Fh] BYREF

  v41 = a3;
  v46 = a1;
  v40 = 0;
  v45 = 0LL;
  NumberOfBytes_4 = 0;
  v4 = 0LL;
  v39 = 0LL;
  v44 = 0;
  v38 = 0;
  v52 = 0LL;
  v53 = 0LL;
  DestinationString = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 != 1 )
              {
                return (unsigned int)-1073741823;
              }
              v11 = 6;
            }
            else
            {
              v11 = 5;
            }
          }
          else
          {
            v11 = 4;
          }
        }
        else
        {
          v11 = 3;
        }
      }
      else
      {
        v11 = 2;
      }
    }
    else
    {
      v11 = 1;
    }
  }
  else
  {
    v11 = 0;
  }
  NumberOfBytes = 512;
  for ( i = 512LL; ; i = (unsigned int)NumberOfBytes )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, i, '  pP');
    v14 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)a1->Buffer,
                       1LL,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_Device_HardwareIds,
                       &v38,
                       Pool2,
                       NumberOfBytes,
                       (ULONG *)&NumberOfBytes,
                       0);
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(v14, 0);
  }
  if ( ObjectProperty >= 0 && v38 == 8210 )
  {
    v16 = NumberOfBytes;
  }
  else
  {
    ExFreePoolWithTag(v14, 0);
    v16 = 0;
    v14 = 0LL;
    NumberOfBytes = 0;
  }
  LOWORD(v49) = v16;
  WORD1(v49) = v16;
  *((_QWORD *)&v49 + 1) = v14;
  LODWORD(v39) = 512;
  v17 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '  pP');
  v18 = v17;
  if ( v17 )
  {
    while ( 1 )
    {
      v19 = PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)a1->Buffer,
              1LL,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_CompatibleIds,
              &v38,
              v17,
              v39,
              (ULONG *)&v39,
              0);
      if ( v19 != -1073741789 )
      {
        break;
      }
      ExFreePoolWithTag(v18, 0);
      v17 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v39, '  pP');
      v18 = v17;
      if ( !v17 )
      {
        goto LABEL_26;
      }
    }
    if ( v19 >= 0 && v38 == 8210 )
    {
      v20 = v39;
    }
    else
    {
      ExFreePoolWithTag(v18, 0);
      v20 = 0;
      v18 = 0LL;
      LODWORD(v39) = 0;
    }
    v21 = 64LL;
    LOWORD(v48) = v20;
    HIDWORD(v39) = 64;
    WORD1(v48) = v20;
    *((_QWORD *)&v48 + 1) = v18;
    while ( 1 )
    {
      v22 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v21, '  pP');
      v4 = v22;
      if ( !v22 )
      {
        break;
      }
      v23 = PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)a1->Buffer,
              1LL,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_LocationInfo,
              &v38,
              v22,
              SHIDWORD(v39),
              (ULONG *)&v39 + 1,
              0);
      if ( v23 != -1073741789 )
      {
        if ( v23 >= 0 && v38 == 18 )
        {
          v24 = WORD2(v39);
        }
        else
        {
          ExFreePoolWithTag(v4, 0);
          v24 = 0;
          v4 = 0LL;
          HIDWORD(v39) = 0;
        }
        Buffer = a1->Buffer;
        LOWORD(v47) = v24;
        WORD1(v47) = v24;
        v44 = 16;
        *((_QWORD *)&v47 + 1) = v4;
        if ( (int)PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    (__int64)Buffer,
                    1LL,
                    0LL,
                    0LL,
                    (__int64)&DEVPKEY_Device_ClassGuid,
                    &v38,
                    (__int64 *)&v53,
                    16,
                    &v44,
                    0) < 0
          || v38 != 13
          || v44 != 16 )
        {
          v53 = 0LL;
        }
        NumberOfBytes_4 = 32;
        for ( j = 32LL; ; j = (unsigned int)NumberOfBytes_4 )
        {
          v27 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, j, '  pP');
          v28 = v27;
          if ( !v27 )
          {
            break;
          }
          v29 = PnpGetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  (__int64)a1->Buffer,
                  1LL,
                  0LL,
                  0LL,
                  (__int64)&DEVPKEY_Device_Class,
                  &v38,
                  v27,
                  NumberOfBytes_4,
                  (ULONG *)&NumberOfBytes_4,
                  0);
          if ( v29 != -1073741789 )
          {
            if ( v29 < 0 || v38 != 18 )
            {
              ExFreePoolWithTag(v28, 0);
              v28 = 0LL;
              NumberOfBytes_4 = 0;
            }
            RtlInitUnicodeString(&DestinationString, (PCWSTR)v28);
            v40 = 32;
            v30 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, '  pP');
            v31 = v30;
            if ( v30 )
            {
              for ( k = PnpGetObjectProperty(
                          *(__int64 *)&PiPnpRtlCtx,
                          (__int64)a1->Buffer,
                          1LL,
                          0LL,
                          0LL,
                          (__int64)&DEVPKEY_NAME,
                          &v38,
                          v30,
                          v40,
                          &v40,
                          0);
                    ;
                    k = PnpGetObjectProperty(
                          *(__int64 *)&PiPnpRtlCtx,
                          (__int64)v46->Buffer,
                          1LL,
                          0LL,
                          0LL,
                          (__int64)&DEVPKEY_NAME,
                          &v38,
                          v33,
                          v40,
                          &v40,
                          0) )
              {
                v10 = k;
                if ( k != -1073741789 )
                {
                  break;
                }
                ExFreePoolWithTag(v31, 0);
                v33 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v40, '  pP');
                v31 = v33;
                if ( !v33 )
                {
                  goto LABEL_54;
                }
              }
              if ( k < 0 )
              {
                goto LABEL_68;
              }
              v34 = v38;
              if ( v38 == 25 )
              {
                v35 = (unsigned int)PnpFindAlternateStringData(v31, v40, &v45, &v50) == 0;
                v36 = (const WCHAR *)v31;
                v34 = 18;
                if ( !v35 )
                {
                  v36 = v45;
                }
                v38 = 18;
              }
              else
              {
                v36 = 0LL;
                if ( v38 == 18 )
                {
                  v36 = (const WCHAR *)v31;
                }
              }
              if ( v34 != 18 )
              {
LABEL_68:
                v10 = 0;
                ExFreePoolWithTag(v31, 0);
                v40 = 0;
                v31 = 0LL;
                v36 = 0LL;
              }
              RtlInitUnicodeString(&v52, v36);
              SeAuditPlugAndPlay(
                &v46->Length,
                &v52.Length,
                (unsigned __int16 *)&v49,
                (unsigned __int16 *)&v48,
                (unsigned __int16 *)&v47,
                (__int64)&v53,
                &DestinationString.Length,
                v11,
                v41);
              if ( v31 )
              {
                ExFreePoolWithTag(v31, 0);
              }
            }
            else
            {
LABEL_54:
              v10 = -1073741670;
            }
            if ( v28 )
            {
              ExFreePoolWithTag(v28, 0);
            }
            goto LABEL_73;
          }
          ExFreePoolWithTag(v28, 0);
        }
        break;
      }
      ExFreePoolWithTag(v4, 0);
      v21 = HIDWORD(v39);
    }
    v10 = -1073741670;
LABEL_73:
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
    }
  }
  else
  {
LABEL_26:
    v10 = -1073741670;
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return v10;
}
