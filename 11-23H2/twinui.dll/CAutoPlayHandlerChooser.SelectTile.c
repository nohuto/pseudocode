/*
 * XREFs of ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z
 * Callers:
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAutoPlayHandlerChooser::SelectTile(CAutoPlayHandlerChooser *this, struct AutoPlayTile *a2)
{
  struct IAutoplayHandler *v3; // rdi
  struct IAutoplayHandler *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  AutoPlayTile::GetHandler(a2, &v4);
  v3 = v4;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 30, (__int64)v4);
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v3 + 16LL))(v3);
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 96LL))(this, 0LL);
  }
  else
  {
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 88LL))(this, 0LL);
  }
}
