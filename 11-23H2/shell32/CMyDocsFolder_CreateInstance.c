/*
 * XREFs of CMyDocsFolder_CreateInstance @ 0x1800D3410
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800D3540 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 *     ?QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D3590 (-QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMyDocsFolder_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  HRESULT Instance; // edi
  void **v6; // rax
  CMyDocsFolder *v7; // rbx

  *a3 = 0LL;
  Instance = -2147024882;
  v6 = (void **)operator new(0x48uLL);
  v7 = (CMyDocsFolder *)v6;
  if ( v6 )
  {
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    v6[7] = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *v6 = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
    v6[1] = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
    v6[2] = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
    *((_DWORD *)v6 + 6) = 1;
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellFSFolder,
                 (IUnknown *)((unsigned __int64)(v6 + 1) & -(__int64)(v6 != 0LL)),
                 &GUID_00000000_0000_0000_c000_000000000046,
                 v6 + 4);
    if ( Instance >= 0 )
      Instance = CMyDocsFolder::QueryInterface(v7, a2, a3);
    CMyDocsFolder::Release(v7);
  }
  return (unsigned int)Instance;
}
