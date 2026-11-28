/*
 * XREFs of ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x1801798F6
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180179650 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x1805B57E4 (-_GetHDPACount@CFolderItems@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 */

HDPA __fastcall CFolderItems::_GetHDPA(CFolderItems *this)
{
  HDPA result; // rax

  result = (HDPA)*((_QWORD *)this + 11);
  if ( !result )
  {
    result = DPA_Create(0);
    *((_QWORD *)this + 11) = result;
  }
  return result;
}
