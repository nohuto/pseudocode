/*
 * XREFs of ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x1803D6210
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@W7EAAKXZ @ 0x180140860 (-Release@CMergedFldrContextMenu@@W7EAAKXZ.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1803D40FC (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMergedFldrContextMenu@@AEAA@XZ @ 0x1803D3920 (--1CMergedFldrContextMenu@@AEAA@XZ.c)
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
