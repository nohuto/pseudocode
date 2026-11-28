/*
 * XREFs of ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AF744
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AF7E0 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x18006D670 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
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
