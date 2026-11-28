/*
 * XREFs of ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1803D40FC
 * Callers:
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D8100 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedFldrContextMenu@@QEAA@PEAUHWND__@@PEAUIContextMenu@@1@Z @ 0x1803D3714 (--0CMergedFldrContextMenu@@QEAA@PEAUHWND__@@PEAUIContextMenu@@1@Z.c)
 *     ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x1803D6210 (-Release@CMergedFldrContextMenu@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFldrContextMenu_CreateInstance(
        HWND a1,
        struct IContextMenu *a2,
        struct IContextMenu *a3,
        IID *riid,
        void **ppv)
{
  unsigned int v9; // edi
  CMergedFldrContextMenu *v10; // rax
  CMergedFldrContextMenu *v11; // rbx

  v9 = -2147024882;
  v10 = (CMergedFldrContextMenu *)operator new(0x38uLL);
  if ( v10 )
    v11 = CMergedFldrContextMenu::CMergedFldrContextMenu(v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = QISearch(v11, &`CMergedFldrContextMenu::QueryInterface'::`2'::qit, riid, ppv);
    CMergedFldrContextMenu::Release(v11);
  }
  return v9;
}
