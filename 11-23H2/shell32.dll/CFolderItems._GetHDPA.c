/*
 * XREFs of ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ
 * Callees:
 *     DPA_Create
 */

struct _DPA *__fastcall CFolderItems::_GetHDPA(CFolderItems *this)
{
  if ( !*((_QWORD *)this + 11) )
  {
    *((_QWORD *)this + 11) = DPA_Create(0);
  }
  return (struct _DPA *)*((_QWORD *)this + 11);
}
