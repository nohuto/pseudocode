/*
 * XREFs of VmProxyReadDevicePathsFromRegistry @ 0x1C004A044
 * Callers:
 *     PciCreateControlDevice @ 0x1C0049EA0 (PciCreateControlDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E280 (memmove.c)
 *     PciOpenKey @ 0x1C004A1D8 (PciOpenKey.c)
 *     PciGetRegistryValue @ 0x1C0050580 (PciGetRegistryValue.c)
 *     VmProxyGetPrefix @ 0x1C007E2D4 (VmProxyGetPrefix.c)
 */

__int64 __fastcall VmProxyReadDevicePathsFromRegistry(__int64 a1)
{
  _QWORD *v1; // rsi
  _DWORD *v2; // r14
  _DWORD *Pool2; // rdi
  int RegistryValue; // eax
  int v6; // ebx
  ULONG v8; // esi
  ULONG i; // edx
  unsigned int v10; // ecx
  __int64 v11; // r8
  __int64 Prefix; // rax
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-30h]
  __int64 ResultLength; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+60h] [rbp-10h]

  v1 = (_QWORD *)(a1 + 56);
  v2 = (_DWORD *)(a1 + 48);
  v16 = 0LL;
  ResultLength = 0LL;
  KeyHandle = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  Pool2 = 0LL;
  if ( (unsigned __int8)PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci", (__int64)&v13) )
  {
    RegistryValue = PciGetRegistryValue(L"VmProxy", (__int64)v1, (__int64)v2);
    v6 = RegistryValue;
    if ( RegistryValue < 0 )
    {
      if ( RegistryValue != -1073741772 && RegistryValue != -1073741766 && RegistryValue != -1073741275 )
        goto LABEL_9;
      *v1 = 0LL;
      *v2 = 0;
    }
  }
  LODWORD(v13) = IoOpenDriverRegistryKey(WPP_MAIN_CB.Dpc.DpcData, 1LL, 131097LL);
  v6 = v13;
  if ( (int)v13 < 0 )
    goto LABEL_9;
  if ( (unsigned __int8)PciOpenKey(L"VirtualizedDevices", (__int64)&v13) )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(256LL, 36LL, 1114202960LL);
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
          break;
        if ( v6 != -2147483643 )
        {
          if ( v6 < 0 )
            goto LABEL_9;
          v10 = Pool2[3];
          if ( (v10 & 1) == 0 && (v10 & 0xFFFFFFFE) <= 0xA )
          {
            if ( v10 )
            {
              memmove(&v17, Pool2 + 4, v10);
              if ( (int)PciGetRegistryValue(L"DevicePaths", (__int64)&v16, (__int64)&ResultLength) >= 0 )
              {
                LOBYTE(v11) = 1;
                Prefix = VmProxyGetPrefix(a1, &v17, v11);
                if ( !Prefix )
                  goto LABEL_22;
                *(_QWORD *)(Prefix + 16) = v16;
                *(_DWORD *)(Prefix + 24) = ResultLength;
              }
            }
          }
        }
        ++v8;
      }
      goto LABEL_8;
    }
LABEL_22:
    v6 = -1073741670;
  }
  else
  {
    v6 = v13;
    if ( (_DWORD)v13 == -1073741772 || (_DWORD)v13 == -1073741766 || (_DWORD)v13 == -1073741275 )
LABEL_8:
      v6 = 0;
  }
LABEL_9:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0x42696350u);
  return (unsigned int)v6;
}
