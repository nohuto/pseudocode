/*
 * XREFs of ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SignalStartNowEvent@CTokenManager@@IEAAJXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CTokenManager::AddDisableScanoutToken(CTokenManager *this, struct CDisableScanoutToken **a2)
{
  char v2; // bp
  int v5; // esi
  struct DXGGLOBAL *Global; // rax

  v2 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)this + 13) )
  {
    CTokenManager::AcquireTokenManagerLock(this);
    v2 = 1;
  }
  v5 = CTokenManager::AddTokenToQueue(this, (struct CompositionSurfaceObject **)*a2);
  if ( v5 < 0 && *a2 )
  {
    (**(void (__fastcall ***)(_QWORD, __int64))*a2)(*a2, 1LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)Global + 38069) + 336LL))(
    *(_QWORD *)(*((_QWORD *)*a2 + 4) + 24LL),
    *((_QWORD *)*a2 + 5));
  *a2 = 0LL;
  CTokenManager::SignalStartNowEvent((HANDLE *)this);
  if ( v2 )
  {
    *((_QWORD *)this + 13) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  }
  return (unsigned int)v5;
}
