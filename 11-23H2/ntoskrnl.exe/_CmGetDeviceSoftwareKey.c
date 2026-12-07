/*
 * XREFs of _CmGetDeviceSoftwareKey
 * Callers:
 *     _CmGetDeviceSoftwareKeyPath
 * Callees:
 *     __security_check_cookie
 *     _CmCreateOrdinalInstanceKey
 *     _CmGetDeviceRegProp
 *     _CmOpenInstallerClassRegKey
 *     _CmSetDeviceRegProp
 *     _RegRtlDeleteKeyTransacted
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlInitUnicodeStringEx
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceSoftwareKey(__int64 a1, const WCHAR *a2, wchar_t *a3, __int64 a4, char a5)
{
  int DeviceRegProp; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 dwFlags; // [rsp+20h] [rbp-91h]
  int v18; // [rsp+40h] [rbp-71h] BYREF
  int v19; // [rsp+44h] [rbp-6Dh] BYREF
  HANDLE v20; // [rsp+48h] [rbp-69h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-59h] BYREF
  WCHAR v23[12]; // [rsp+68h] [rbp-49h] BYREF
  WCHAR v24[40]; // [rsp+80h] [rbp-31h] BYREF

  v18 = 88;
  v20 = 0LL;
  Handle = 0LL;
  v19 = 0;
  DestinationString = 0LL;
  DeviceRegProp = CmGetDeviceRegProp(a1, (_DWORD)a2, 0, 10, (__int64)&v19, (__int64)a3, (__int64)&v18, 0);
  if ( DeviceRegProp == -1073741275 )
  {
    if ( a5 == 1 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 240), 1u);
      v19 = 0;
      v18 = 88;
      DeviceRegProp = CmGetDeviceRegProp(a1, (_DWORD)a2, 0, 10, (__int64)&v19, (__int64)a3, (__int64)&v18, 0);
      if ( DeviceRegProp == -1073741275 )
      {
        v18 = 78;
        v19 = 0;
        v11 = CmGetDeviceRegProp(a1, (_DWORD)a2, 0, 9, (__int64)&v19, (__int64)v24, (__int64)&v18, 0);
        DeviceRegProp = v11;
        if ( v11 == -1073741275 )
        {
          DeviceRegProp = -1073741772;
        }
        else if ( v11 >= 0 )
        {
          v24[38] = 0;
          DeviceRegProp = CmOpenInstallerClassRegKey(a1, v24, v12, v13, 131103, 0, (__int64)&v20, 0LL);
          if ( DeviceRegProp >= 0 )
          {
            DeviceRegProp = CmCreateOrdinalInstanceKey(a1, (__int64)v20, v23, v14, dwFlags, &Handle);
            if ( DeviceRegProp >= 0 )
            {
              DeviceRegProp = RtlStringCchPrintfExW(a3, 0x2CuLL, 0LL, 0LL, 0x800u, L"%s\\%s", v24, v23);
              if ( DeviceRegProp >= 0 )
              {
                DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, a3);
                if ( DeviceRegProp >= 0 )
                {
                  DeviceRegProp = CmSetDeviceRegProp(
                                    a1,
                                    a2,
                                    0LL,
                                    0xAu,
                                    1u,
                                    DestinationString.Buffer,
                                    DestinationString.MaximumLength,
                                    0);
                  if ( DeviceRegProp < 0 )
                  {
                    v15 = *(_QWORD *)(a1 + 224);
                    if ( v15 )
                    {
                      v16 = *(_QWORD *)(v15 + 8);
                    }
                    else
                    {
                      v16 = 0LL;
                    }
                    RegRtlDeleteKeyTransacted(v20, v23, v16);
                  }
                }
              }
            }
          }
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 240));
      KeLeaveCriticalRegion();
      if ( Handle )
      {
        ZwClose(Handle);
      }
    }
    else
    {
      DeviceRegProp = -1073741772;
    }
  }
  if ( v20 )
  {
    ZwClose(v20);
  }
  return (unsigned int)DeviceRegProp;
}
