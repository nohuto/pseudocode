/*
 * XREFs of ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z
 * Callers:
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z
 * Callees:
 *     ??0CViewGroup@@QEAA@PEAVCListViewHost@@PEAUIItem@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z
 *     ?Release@CViewGroup@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewGroup_CreateInstance(
        struct CListViewHost *a1,
        struct IItem *a2,
        IUnknown *a3,
        HWND a4,
        struct CViewGroup **a5)
{
  int inited; // edi
  CViewGroup *v10; // rax
  volatile signed __int32 *v11; // rbx

  *a5 = 0LL;
  inited = -2147024882;
  v10 = (CViewGroup *)operator new(0x50uLL);
  if ( v10 )
  {
    v11 = (volatile signed __int32 *)CViewGroup::CViewGroup(v10, a1, a2);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    inited = CViewGroup::InitCollection((CViewGroup *)v11, a3, a4);
    if ( inited >= 0 )
    {
      *a5 = (struct CViewGroup *)v11;
      _InterlockedIncrement(v11 + 4);
    }
    CViewGroup::Release((CViewGroup *)v11);
  }
  return (unsigned int)inited;
}
