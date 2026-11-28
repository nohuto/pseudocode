/*
 * XREFs of ?GetPortableProperty@@YAJPEBGPEA_N@Z @ 0x1801C1B78
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x18044251C (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z @ 0x1801C1A92 (-GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z.c)
 */

__int64 __fastcall GetPortableProperty(const unsigned __int16 *a1, bool *a2)
{
  int BooleanDeviceProperty; // eax
  unsigned int v3; // ebx
  struct _DEVPROPKEY v5; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v5 = DEVPKEY_Storage_Portable;
  BooleanDeviceProperty = GetBooleanDeviceProperty(a1, &v5, L"DEVPKEY_Storage_Portable", a2);
  v3 = BooleanDeviceProperty;
  if ( BooleanDeviceProperty >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x807,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    (const char *)(unsigned int)BooleanDeviceProperty);
  return v3;
}
