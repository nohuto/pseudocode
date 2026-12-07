/*
 * XREFs of ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CAdvancedDlgEventListener@@UEAAKXZ
 */

__int64 __fastcall CUsersLibrariesDropTarget_CreateInstance(HWND a1, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  CAdvancedDlgEventListener *v7; // rax
  CAdvancedDlgEventListener *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CAdvancedDlgEventListener *)operator new(0x60uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 11) = 0LL;
    *((_DWORD *)v7 + 6) = 1;
    *((_QWORD *)v7 + 4) = a1;
    *(_QWORD *)v7 = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
    *((_QWORD *)v7 + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
    v6 = QISearch(v7, &stru_1806E1840, a2, a3);
    CAdvancedDlgEventListener::Release(v8);
  }
  return v6;
}
