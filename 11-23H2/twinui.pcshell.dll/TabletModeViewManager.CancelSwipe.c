/*
 * XREFs of ?CancelSwipe@TabletModeViewManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TabletModeViewManager::CancelSwipe(TabletModeViewManager *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 7);
  if ( !v1 )
  {
    return 2147943568LL;
  }
  if ( !*((_BYTE *)this + 88) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL))(*((_QWORD *)this + 7));
  }
  return 0LL;
}
