/*
 * XREFs of ?_OnNotify@CHyperlinkPropertyControl@@AEAAHPEAUtagNMHDR@@@Z @ 0x1803E55F8
 * Callers:
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E6690 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z @ 0x1803E3B10 (-CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::_OnNotify(CHyperlinkPropertyControl *this, struct tagNMHDR *a2)
{
  __int64 v3; // rcx

  if ( a2->code == -24 )
  {
    CHyperlinkPropertyControl::CustomDrawText(
      (CHyperlinkPropertyControl *)((char *)this + 328),
      (HDC)a2[1].hwndFrom,
      (const unsigned __int16 *)a2[1].idFrom,
      a2[1].code,
      (struct tagRECT *)a2[2].hwndFrom,
      a2[2].idFrom,
      HIDWORD(a2[2].idFrom));
  }
  else
  {
    if ( a2->code != -4 && a2->code != -2 )
      return 0LL;
    v3 = *((_QWORD *)this + 10);
    if ( v3 )
      (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v3 + 72LL))(v3, &a2[1].code);
  }
  return 1LL;
}
