/*
 * XREFs of ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x1801DEB36
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801DE8A0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x180662C44 (-_GetHDPACount@CFolderItems@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 */

struct _DPA *__fastcall CFolderItems::_GetHDPA(CFolderItems *this)
{
  if ( !*((_QWORD *)this + 11) )
    *((_QWORD *)this + 11) = DPA_Create(0);
  return (struct _DPA *)*((_QWORD *)this + 11);
}
