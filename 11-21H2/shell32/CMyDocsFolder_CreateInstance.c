/*
 * XREFs of CMyDocsFolder_CreateInstance @ 0x1800D7440
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800D7520 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 *     ?QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D7620 (-QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMyDocsFolder_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  HRESULT Instance; // edi
  IUnknown *v6; // rax
  CMyDocsFolder *v7; // rbx

  *a3 = 0LL;
  Instance = -2147024882;
  v6 = (IUnknown *)operator new(0x48uLL);
  v7 = (CMyDocsFolder *)v6;
  if ( v6 )
  {
    v6[4].lpVtbl = 0LL;
    v6[5].lpVtbl = 0LL;
    v6[6].lpVtbl = 0LL;
    v6[7].lpVtbl = 0LL;
    LODWORD(v6[8].lpVtbl) = 0;
    v6->lpVtbl = (struct IUnknownVtbl *)&CMyDocsFolder::`vftable'{for `IPersistFolder'};
    v6[1].lpVtbl = (struct IUnknownVtbl *)&CMyDocsFolder::`vftable'{for `IShellFolder2'};
    v6[2].lpVtbl = (struct IUnknownVtbl *)&CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
    LODWORD(v6[3].lpVtbl) = 1;
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellFSFolder,
                 v6 + 1,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (void **)&v6[4].lpVtbl);
    if ( Instance >= 0 )
      Instance = CMyDocsFolder::QueryInterface(v7, a2, a3);
    CMyDocsFolder::Release(v7);
  }
  return (unsigned int)Instance;
}
