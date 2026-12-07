/*
 * XREFs of CFolderShortcut_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFolderShortcut@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CFolderShortcut@@UEAAKXZ
 */

__int64 __fastcall CFolderShortcut_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CFolderShortcut *v6; // rax
  struct IUnknown *v7; // rax
  CFolderShortcut *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CFolderShortcut *)operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = (struct IUnknown *)CFolderShortcut::CFolderShortcut(v6);
    v8 = (CFolderShortcut *)v7;
    if ( v7 )
    {
      Interface = CFolderShortcut::QueryInterface(v7, a2, a3);
      CFolderShortcut::Release(v8);
    }
  }
  return Interface;
}
