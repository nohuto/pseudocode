/*
 * XREFs of ?OnDestroy@DevicesUI@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ
 *     ?Shutdown@CCollapsibleDeviceList@@QEAAXXZ
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall DevicesUI::OnDestroy(DevicesUI *this)
{
  __int64 v2; // rcx
  DirectUI::SimpleTimer *v3; // rcx
  void *v4; // rdx
  HWND v5; // rcx
  CCollapsibleDeviceList *v6; // rcx

  if ( *((_DWORD *)this + 114) == 8 )
  {
    v2 = *((_QWORD *)this + 93);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 88LL))(v2, *((_QWORD *)this + 67));
    }
  }
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 92);
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop(v3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 90) + 64LL))(
    *((_QWORD *)this + 90),
    *((unsigned int *)this + 114));
  v5 = (HWND)*((_QWORD *)this + 67);
  *((_QWORD *)this + 86) = 0LL;
  if ( v5 )
  {
    DestroyWindow(v5);
  }
  v6 = (CCollapsibleDeviceList *)*((_QWORD *)this + 56);
  if ( v6 )
  {
    CCollapsibleDeviceList::Shutdown(v6, v4);
  }
  FlowUIBase::OnDestroy(this, (__int64)v4);
}
