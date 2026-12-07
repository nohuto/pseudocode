/*
 * XREFs of ?GetPortableProperty@@YAJPEBGPEA_N@Z
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z
 * Callees:
 *     ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2055LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    (const char *)(unsigned int)BooleanDeviceProperty);
  return v3;
}
