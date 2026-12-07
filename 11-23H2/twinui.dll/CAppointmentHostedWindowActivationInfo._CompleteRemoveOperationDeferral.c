/*
 * XREFs of ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rbx

  if ( *((_DWORD *)this + 50) == 2 )
  {
    v2 = *((_QWORD *)this + 27);
    v3 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 8) + 24LL))(*(_QWORD *)(v2 + 8), 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v2 + 8));
    v4 = *((_QWORD *)this + 27);
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v4 + 8));
      operator delete(v4);
    }
    *((_QWORD *)this + 27) = 0LL;
    *((_DWORD *)this + 50) = 0;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
