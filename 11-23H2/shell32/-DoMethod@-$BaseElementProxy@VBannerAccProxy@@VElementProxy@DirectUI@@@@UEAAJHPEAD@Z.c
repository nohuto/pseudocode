/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VBannerAccProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x180166870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall BaseElementProxy<BannerAccProxy,DirectUI::ElementProxy>::DoMethod(
        DirectUI::ElementProxy *a1,
        int a2,
        unsigned int *a3)
{
  _BYTE *v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // eax

  if ( a2 == 9 )
    return (*(__int64 (__fastcall **)(DirectUI::ElementProxy *, _QWORD, _QWORD))(*(_QWORD *)a1 + 16LL))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3);
  if ( a2 != 10 )
    return DirectUI::ElementProxy::DoMethod(a1, a2, (char *)a3);
  v5 = (_BYTE *)*((_QWORD *)a3 + 1);
  v6 = *a3;
  *v5 = 0;
  v7 = DirectUI::Schema::PatternFromPatternId(v6);
  return DirectUI::ElementProxy::IsPatternSupported(a1, v7, v5);
}
