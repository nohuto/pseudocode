/*
 * XREFs of ?Release@CMergedFldrContextMenu@@UEAAKXZ
 * Callers:
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CMergedFldrContextMenu@@W7EAAKXZ
 * Callees:
 *     ??1CMergedFldrContextMenu@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
