/*
 * XREFs of VmProxyIsProxyDevice @ 0x1C004E350
 * Callers:
 *     VmProxyCheckTearDown @ 0x1C002F9F0 (VmProxyCheckTearDown.c)
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 * Callees:
 *     VmProxyGetDeviceLocationString @ 0x1C004DD00 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C007E3EC (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyIsProxyDevice(__int64 a1, _QWORD *a2, _BYTE *a3, const wchar_t **a4)
{
  int DeviceLocationString; // edi
  _QWORD *v8; // r14
  _QWORD *i; // rbx
  const wchar_t *v11; // rax
  PVOID P; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  DeviceLocationString = 0;
  v13 = 0LL;
  *a3 = 0;
  if ( *(_BYTE *)(a1 + 48) )
    return (unsigned int)DeviceLocationString;
  DeviceLocationString = VmProxyGetDeviceLocationString(a1, &P);
  if ( DeviceLocationString >= 0 )
  {
    if ( !*a2 )
    {
LABEL_4:
      v8 = a2 + 1;
      for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
      {
        DeviceLocationString = VmProxyIsSubString(i[2], P, &v13);
        if ( DeviceLocationString < 0 )
          break;
        if ( v13 )
        {
          *a3 = 1;
          if ( !a4 )
            goto LABEL_6;
          v11 = (const wchar_t *)i[4];
          goto LABEL_18;
        }
      }
      goto LABEL_6;
    }
    DeviceLocationString = VmProxyIsSubString(*a2, P, &v13);
    if ( DeviceLocationString >= 0 )
    {
      if ( v13 )
      {
        *a3 = 1;
        if ( a4 )
        {
          v11 = L"PCIP";
LABEL_18:
          *a4 = v11;
        }
        goto LABEL_6;
      }
      goto LABEL_4;
    }
  }
LABEL_6:
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
  return (unsigned int)DeviceLocationString;
}
