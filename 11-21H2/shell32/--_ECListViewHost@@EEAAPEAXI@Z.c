/*
 * XREFs of ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1804AA0B0
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060B90 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800636E0 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800AFFA0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800D1E70 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1804A9BAC (--1CListViewHost@@EEAA@XZ.c)
 */

CListViewHost *__fastcall CListViewHost::`vector deleting destructor'(CListViewHost *this, char a2)
{
  CListViewHost::~CListViewHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
