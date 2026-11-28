/*
 * XREFs of ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x1802FDC40
 * Callers:
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x1803034E0 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestricti.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x1803415B8 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x180304118 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  int RestrictionAccessHKEY; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  *a5 = 0LL;
  *a3 = 0;
  RestrictionAccessHKEY = TryGetRestrictionAccessHKEY(a1, a2, a4);
  v8 = RestrictionAccessHKEY;
  if ( RestrictionAccessHKEY >= 0 )
  {
    if ( !*a4 )
      *a3 = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x253,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEY);
    return v8;
  }
}
