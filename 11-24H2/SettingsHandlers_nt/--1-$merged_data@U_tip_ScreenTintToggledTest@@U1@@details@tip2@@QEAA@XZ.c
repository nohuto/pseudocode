/*
 * XREFs of ??1?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@QEAA@XZ @ 0x1800D9208
 * Callers:
 *     ?Release@?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800DB2D0 (-Release@-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1800DCCD0 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>::~merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy(a1 + 1);
  v2 = (void *)a1[37];
  a1[37] = 0LL;
  if ( v2 )
    operator delete(v2);
  return tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 1);
}
