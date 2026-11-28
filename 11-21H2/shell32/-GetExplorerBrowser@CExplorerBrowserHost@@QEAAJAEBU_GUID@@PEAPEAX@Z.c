/*
 * XREFs of ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A3A5C
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1804A3F00 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x1804A49D0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowserHost::GetExplorerBrowser(
        CExplorerBrowserHost *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *); // rcx

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 40);
  if ( v3 )
    return (**v3)(v3, a2);
  else
    return 2147500037LL;
}
