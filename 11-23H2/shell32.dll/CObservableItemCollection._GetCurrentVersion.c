/*
 * XREFs of ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z
 * Callers:
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CObservableItemCollection::_GetCurrentVersion(CObservableItemCollection *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0;
  v3 = *((_QWORD *)this + 22);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  }
  return result;
}
