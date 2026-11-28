/*
 * XREFs of ?BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180228610
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x180226200 (-RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z @ 0x18022770C (--$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowPositionCache_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BadgeWindowPositionCache *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowPositionCache,IBadgeWindowPositionCache,>(&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 170LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_6;
  }
  v3 = (**(__int64 (__fastcall ***)(BadgeWindowPositionCache *, GUID *, void **))v8)(
         v8,
         &GUID_6aabce8f_833f_45eb_9899_9319e844b69e,
         a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 171LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v4;
}
