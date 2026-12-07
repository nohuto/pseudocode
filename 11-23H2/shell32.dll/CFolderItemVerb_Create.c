/*
 * XREFs of ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z
 * Callers:
 *     ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z
 *     ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CFolderItemVerb@@UEAAKXZ
 */

__int64 __fastcall CFolderItemVerb_Create(struct CFolderItemVerbs *a1, int a2, struct FolderItemVerb **a3)
{
  unsigned int v6; // edi
  CFolderItemVerb *v7; // rax
  CFolderItemVerb *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CFolderItemVerb *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 0;
    *((_DWORD *)v7 + 12) = 1;
    *((_QWORD *)v7 + 4) = &IID_FolderItemVerb;
    *((_QWORD *)v7 + 5) = &LIBID_Shell32;
    *(_QWORD *)v7 = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
    *((_QWORD *)v7 + 1) = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
    *((_QWORD *)v7 + 3) = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
    *((_QWORD *)v7 + 7) = 0LL;
    *((_DWORD *)v7 + 16) = 1;
    *((_QWORD *)v7 + 9) = a1;
    *((_DWORD *)v7 + 20) = a2;
    _InterlockedAdd((volatile signed __int32 *)a1 + 20, 1u);
    v6 = QISearch(v7, &stru_1806E3270, &GUID_08ec3e00_50b0_11cf_960c_0080c7f4ee85, (void **)a3);
    CFolderItemVerb::Release(v8);
  }
  return v6;
}
