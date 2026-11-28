/*
 * XREFs of ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEA_N@Z @ 0x1803AD444
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803AFEFC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEA_N@Z @ 0x1803ACF0C (-GetBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTargete.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(__int64 *a1, const WCHAR *a2, bool *a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v7)(__int64, PVOID, _BYTE *); // rbx
  HSTRING_HEADER *v8; // rax
  int BoolProperty; // ebx
  __int64 v10; // rdx
  _BYTE v12[8]; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v13; // [rsp+28h] [rbp-60h] BYREF
  HSTRING_HEADER v14; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0;
  v4 = *a1;
  v13 = a2;
  v7 = *(__int64 (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v4 + 64LL);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, &v13, (unsigned int)a3);
  BoolProperty = v7(v4, v8[1].Reserved.Reserved1, v12);
  if ( BoolProperty < 0 )
  {
    v10 = 728LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)BoolProperty);
    return (unsigned int)BoolProperty;
  }
  if ( v12[0] )
  {
    BoolProperty = Windows::Internal::UI::WindowsTip::GetBoolProperty(a1, a2, a3);
    if ( BoolProperty < 0 )
    {
      v10 = 731LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
