/*
 * XREFs of PpForEachDeviceInstanceDriver
 * Callers:
 *     PiDeviceRegistration
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _CmOpenDeviceRegKey
 *     _CmOpenInstallerClassRegKey
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiForEachDriverQueryRoutine
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     ZwClose
 */

__int64 __fastcall PpForEachDeviceInstanceDriver(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 *Pool2; // rdi
  __int64 result; // rax
  wchar_t *v7; // r14
  int DeviceRegProp; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // r15d
  __int64 **v12; // rsi
  char v13; // cl
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  WCHAR *v17; // rdx
  HANDLE v18; // r9
  __int64 v19; // r8
  int InstallerClassRegProp; // eax
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-79h] BYREF
  int v22; // [rsp+68h] [rbp-71h] BYREF
  int v23; // [rsp+6Ch] [rbp-6Dh] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-69h] BYREF
  HANDLE v25; // [rsp+78h] [rbp-61h] BYREF
  wchar_t *v26; // [rsp+80h] [rbp-59h] BYREF
  _QWORD v27[3]; // [rsp+88h] [rbp-51h] BYREF
  WCHAR v28[40]; // [rsp+A0h] [rbp-39h] BYREF

  Handle = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Pool2 = 0LL;
  v22 = 0;
  NumberOfBytes = 0LL;
  v23 = 0;
  result = PnpUnicodeStringToWstr(&v26, 0LL, a1);
  if ( (int)result >= 0 )
  {
    v7 = v26;
    DeviceRegProp = CmOpenDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, v26, 16, 0, 131097, 0, (__int64)&v25, 0LL);
    if ( DeviceRegProp >= 0 )
    {
      HIDWORD(NumberOfBytes) = 78;
      DeviceRegProp = CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v7, v25, 9, &v22, v28, (char *)&NumberOfBytes + 4, 0);
      if ( DeviceRegProp >= 0 && v22 == 1 && HIDWORD(NumberOfBytes) )
      {
        DeviceRegProp = CmOpenInstallerClassRegKey(
                          *(__int64 *)&PiPnpRtlCtx,
                          v28,
                          v9,
                          v10,
                          131097,
                          0,
                          (__int64)&Handle,
                          0LL);
      }
      v27[2] = a3;
      v27[0] = a1;
      v27[1] = PiProcessDriverInstance;
      HIDWORD(NumberOfBytes) = 170;
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0xAAuLL, '  pP');
      if ( Pool2 )
      {
        v11 = 0;
        v12 = &off_140006DF8;
        while ( 1 )
        {
          v13 = *((_BYTE *)v12 + 8);
          if ( v13 && !Handle )
          {
            goto LABEL_16;
          }
          v14 = (__int64)*v12;
          LODWORD(NumberOfBytes) = HIDWORD(NumberOfBytes);
          if ( v13 )
          {
            v15 = v14
                ? PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    (__int64)v28,
                    2LL,
                    (__int64)Handle,
                    0LL,
                    v14,
                    &v23,
                    Pool2,
                    SHIDWORD(NumberOfBytes),
                    (ULONG *)&NumberOfBytes,
                    0)
                : CmGetInstallerClassRegProp(
                    *(__int64 *)&PiPnpRtlCtx,
                    (__int64)v28,
                    Handle,
                    *((_DWORD *)v12 - 2),
                    &v22,
                    Pool2,
                    &NumberOfBytes);
          }
          else
          {
            v15 = v14
                ? PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    (__int64)v7,
                    1LL,
                    (__int64)v25,
                    0LL,
                    v14,
                    &v23,
                    Pool2,
                    SHIDWORD(NumberOfBytes),
                    (ULONG *)&NumberOfBytes,
                    0)
                : CmGetDeviceRegProp(
                    *(size_t *)&PiPnpRtlCtx,
                    v7,
                    v25,
                    *((_DWORD *)v12 - 2),
                    &v22,
                    Pool2,
                    &NumberOfBytes,
                    0);
          }
          DeviceRegProp = v15;
          if ( v15 == -1073741789 )
          {
            break;
          }
LABEL_14:
          if ( DeviceRegProp == -1073741275 )
          {
            DeviceRegProp = 0;
          }
          else
          {
            if ( DeviceRegProp < 0 )
            {
              goto LABEL_17;
            }
            DeviceRegProp = PiForEachDriverQueryRoutine(
                              v22,
                              (const WCHAR *)Pool2,
                              NumberOfBytes,
                              (__int64)v12[2],
                              (__int64)v27);
            if ( DeviceRegProp < 0 )
            {
              goto LABEL_17;
            }
          }
LABEL_16:
          ++v11;
          v12 += 4;
          if ( v11 >= 5 )
          {
            goto LABEL_17;
          }
        }
        ExFreePoolWithTag(Pool2, 0);
        HIDWORD(NumberOfBytes) = NumberOfBytes;
        Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  pP');
        if ( !Pool2 )
        {
          goto LABEL_46;
        }
        v16 = (__int64)*v12;
        if ( *((_BYTE *)v12 + 8) )
        {
          v17 = v28;
          if ( !v16 )
          {
            InstallerClassRegProp = CmGetInstallerClassRegProp(
                                      *(__int64 *)&PiPnpRtlCtx,
                                      (__int64)v28,
                                      Handle,
                                      *((_DWORD *)v12 - 2),
                                      &v22,
                                      Pool2,
                                      &NumberOfBytes);
            goto LABEL_45;
          }
          v18 = Handle;
          v19 = 2LL;
        }
        else
        {
          v17 = v7;
          if ( !v16 )
          {
            InstallerClassRegProp = CmGetDeviceRegProp(
                                      *(size_t *)&PiPnpRtlCtx,
                                      v7,
                                      v25,
                                      *((_DWORD *)v12 - 2),
                                      &v22,
                                      Pool2,
                                      &NumberOfBytes,
                                      0);
            goto LABEL_45;
          }
          v18 = v25;
          v19 = 1LL;
        }
        InstallerClassRegProp = PnpGetObjectProperty(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  (__int64)v17,
                                  v19,
                                  (__int64)v18,
                                  0LL,
                                  v16,
                                  &v23,
                                  Pool2,
                                  SHIDWORD(NumberOfBytes),
                                  (ULONG *)&NumberOfBytes,
                                  0);
LABEL_45:
        DeviceRegProp = InstallerClassRegProp;
        goto LABEL_14;
      }
LABEL_46:
      DeviceRegProp = -1073741670;
    }
LABEL_17:
    if ( v7 )
    {
      PnpUnicodeStringToWstrFree(v7, (UNICODE_STRING *)a1);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( v25 )
    {
      ZwClose(v25);
    }
    return (unsigned int)DeviceRegProp;
  }
  return result;
}
