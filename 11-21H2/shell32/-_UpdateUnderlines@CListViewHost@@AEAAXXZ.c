/*
 * XREFs of ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800754E4
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18005BB90 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800658E0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?_GetUnderlineStyles@@YAKXZ @ 0x180075544 (-_GetUnderlineStyles@@YAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UpdateUnderlines(CListViewHost *this)
{
  __int64 v1; // rdi
  void (__fastcall *v2)(__int64, __int64, _QWORD, _QWORD); // rbx
  unsigned int UnderlineStyles; // eax

  if ( (*((_DWORD *)this + 254) & 0x2000000) == 0 )
  {
    v1 = *((_QWORD *)this + 112);
    v2 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 648LL);
    UnderlineStyles = _GetUnderlineStyles();
    v2(v1, 6144LL, UnderlineStyles, 0LL);
  }
}
