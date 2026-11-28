/*
 * XREFs of ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180347214
 * Callers:
 *     ?OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803436C0 (-OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180345A88 (-_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180345E84 (-_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_OnOK@CBrowseForFolder@@AEAAHXZ @ 0x18034690C (-_OnOK@CBrowseForFolder@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1803469E8 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnTreeSelectChange(CBrowseForFolder *this, char a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 104LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &punk);
      if ( v3 >= 0 )
      {
        v3 = CBrowseForFolder::_OnPidlNavigation(this, punk, a2 | 1u);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v3;
}
