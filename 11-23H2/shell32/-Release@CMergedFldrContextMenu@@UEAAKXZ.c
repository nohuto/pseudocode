/*
 * XREFs of ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x180455FB0
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@W7EAAKXZ @ 0x180176100 (-Release@CMergedFldrContextMenu@@W7EAAKXZ.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x18045402C (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CMergedFldrContextMenu@@AEAA@XZ @ 0x18045386C (--1CMergedFldrContextMenu@@AEAA@XZ.c)
 */

__int64 __fastcall CMergedFldrContextMenu::Release(CMergedFldrContextMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMergedFldrContextMenu::~CMergedFldrContextMenu(this);
    operator delete(this);
  }
  return v2;
}
