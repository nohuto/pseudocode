/*
 * XREFs of ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ
 */

__int64 __fastcall CreateUsersLibrariesCommandProvider(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  CDefFolderMenuCallback *v5; // rax
  CDefFolderMenuCallback *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CDefFolderMenuCallback *)operator new(0x10uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CUsersLibrariesCommandProvider::`vftable';
    v4 = QISearch(v5, &`CUsersLibrariesCommandProvider::QueryInterface'::`2'::qit, riid, ppv);
    CDefFolderMenuCallback::Release(v6);
  }
  return v4;
}
