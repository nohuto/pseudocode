/*
 * XREFs of ?OnDestroy@CMVPEditControl@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMVPEditControl::OnDestroy(CMVPEditControl *this, int a2)
{
  void *v3; // rcx
  void *v4; // rcx

  if ( a2 )
  {
    (*(void (__fastcall **)(CMVPEditControl *, _QWORD))(*(_QWORD *)this + 56LL))(this, 0LL);
  }
  v3 = (void *)*((_QWORD *)this + 17);
  *((_DWORD *)this + 36) = 0;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 40);
  *((_QWORD *)this + 17) = 0LL;
  CoTaskMemFree(v4);
  *((_QWORD *)this + 40) = 0LL;
  CMVPEditControl::_UpdatePromptString((HWND *)this - 41);
  return 0LL;
}
