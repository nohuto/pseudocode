/*
 * XREFs of ?Release@CViewGroup@@UEAAKXZ @ 0x180561F40
 * Callers:
 *     ?Release@CViewGroup@@W7EAAKXZ @ 0x18017D830 (-Release@CViewGroup@@W7EAAKXZ.c)
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x18055F068 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180566960 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CViewGroup@@AEAA@XZ @ 0x18055EB34 (--1CViewGroup@@AEAA@XZ.c)
 */

__int64 __fastcall CViewGroup::Release(CViewGroup *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CViewGroup::~CViewGroup(this);
    operator delete(this);
  }
  return v2;
}
