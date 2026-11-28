/*
 * XREFs of ?_OnFocus@CCalendarControl@@AEAAXH@Z @ 0x180257D40
 * Callers:
 *     ?_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z @ 0x180257E94 (-_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z.c)
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802585C0 (-s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCalendarControl::_OnFocus(CCalendarControl *this, unsigned int a2)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 92) == 0;
  *((_DWORD *)this + 93) = a2;
  if ( !v2 )
    IUnknown_OnFocusChangeIS(
      *((_QWORD *)this + 1),
      ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
      a2);
}
