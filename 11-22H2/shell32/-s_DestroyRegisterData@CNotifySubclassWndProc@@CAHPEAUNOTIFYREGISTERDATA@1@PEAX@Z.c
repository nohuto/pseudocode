/*
 * XREFs of ?s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z @ 0x180049C08
 * Callers:
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180049BAC (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotifySubclassWndProc::s_DestroyRegisterData(LPVOID *a1, void *a2)
{
  if ( a1 )
  {
    CoTaskMemFree(*a1);
    if ( a2 )
      (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)a2 + 16LL))(a2, a1[2]);
  }
  return 1LL;
}
