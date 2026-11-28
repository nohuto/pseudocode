/*
 * XREFs of ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1804DFC74
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1804DA090 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1804E0024 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CObservableItemCollection::_GetCurrentVersion(CObservableItemCollection *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0;
  v3 = *((_QWORD *)this + 22);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  return result;
}
