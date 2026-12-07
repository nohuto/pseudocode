/*
 * XREFs of VmProxyReadDevicePathsFromRegistry
 * Callers:
 *     PciCreateControlDevice
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     PciGetRegistryValue
 *     PciOpenKey
 *     VmProxyGetPrefix
 */

__int64 __fastcall VmProxyReadDevicePathsFromRegistry(__int64 a1)
{
  _QWORD *v1; // rsi
  ULONG *v2; // r14
  _DWORD *Pool2; // rdi
  int RegistryValue; // eax
  int v6; // ebx
  ULONG v8; // esi
  ULONG i; // edx
  unsigned int v10; // ecx
  const wchar_t **Prefix; // rax
  HANDLE Handle; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-30h] BYREF
  __int64 ResultLength; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+60h] [rbp-10h]

  v1 = (_QWORD *)(a1 + 56);
  v2 = (ULONG *)(a1 + 48);
  v16 = 0LL;
  ResultLength = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  Pool2 = 0LL;
  if ( PciOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci",
         0LL,
         0x20019u,
         &Handle,
         (NTSTATUS *)&v13) )
  {
    RegistryValue = PciGetRegistryValue(L"VmProxy", 0LL, Handle, 7, v1, v2);
    v6 = RegistryValue;
    if ( RegistryValue < 0 )
    {
      if ( RegistryValue != -1073741772 && RegistryValue != -1073741766 && RegistryValue != -1073741275 )
      {
        goto LABEL_11;
      }
      *v1 = 0LL;
      *v2 = 0;
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
    Handle = 0LL;
  }
  LODWORD(v13) = IoOpenDriverRegistryKey(PciDriverObject, DriverRegKeyPersistentState, 0x20019u, 0, &Handle);
  v6 = v13;
  if ( (int)v13 >= 0 )
  {
    if ( PciOpenKey(L"VirtualizedDevices", Handle, 0x20019u, &KeyHandle, (NTSTATUS *)&v13) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, 'BicP');
      if ( Pool2 )
      {
        v8 = 0;
        for ( i = 0; ; i = v8 )
        {
          *(_OWORD *)Pool2 = 0LL;
          *((_OWORD *)Pool2 + 1) = 0LL;
          Pool2[8] = 0;
          v17 = 0LL;
          v18 = 0;
          v6 = ZwEnumerateKey(KeyHandle, i, KeyBasicInformation, Pool2, 0x24u, (PULONG)&ResultLength + 1);
          if ( v6 == -2147483622 )
          {
            break;
          }
          if ( v6 != -2147483643 )
          {
            if ( v6 < 0 )
            {
              goto LABEL_11;
            }
            v10 = Pool2[3];
            if ( (v10 & 1) == 0 && (v10 & 0xFFFFFFFE) <= 0xA )
            {
              if ( v10 )
              {
                memmove(&v17, Pool2 + 4, v10);
                if ( (int)PciGetRegistryValue(
                            L"DevicePaths",
                            (const WCHAR *)&v17,
                            KeyHandle,
                            7,
                            &v16,
                            (ULONG *)&ResultLength) >= 0 )
                {
                  Prefix = VmProxyGetPrefix(a1, (const wchar_t *)&v17, 1);
                  if ( !Prefix )
                  {
                    goto LABEL_26;
                  }
                  Prefix[2] = (const wchar_t *)v16;
                  *((_DWORD *)Prefix + 6) = ResultLength;
                }
              }
            }
          }
          ++v8;
        }
        goto LABEL_10;
      }
LABEL_26:
      v6 = -1073741670;
    }
    else
    {
      v6 = v13;
      if ( (_DWORD)v13 == -1073741772 || (_DWORD)v13 == -1073741766 || (_DWORD)v13 == -1073741275 )
      {
LABEL_10:
        v6 = 0;
      }
    }
  }
LABEL_11:
  if ( Handle )
  {
    ZwClose(Handle);
    Handle = 0LL;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'BicP');
  }
  return (unsigned int)v6;
}
