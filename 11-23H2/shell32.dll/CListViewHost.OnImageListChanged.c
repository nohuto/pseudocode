/*
 * XREFs of ?OnImageListChanged@CListViewHost@@UEAAJXZ
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callees:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CListViewHost::OnImageListChanged(CListViewHost *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 884) )
  {
    return 0LL;
  }
  v1 = CListViewHost::ResizeImageListsPerWorkArea((CListViewHost *)((char *)this - 128));
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4241LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
