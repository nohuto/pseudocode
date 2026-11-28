/*
 * XREFs of CPlayCommandExecute_CreateInstance @ 0x180315D40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180252CF0 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??0CPlayExecute@@QEAA@XZ @ 0x1802FC664 (--0CPlayExecute@@QEAA@XZ.c)
 *     ?QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030F0A0 (-QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPlayCommandExecute_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CPlayExecute *v6; // rax
  CPlayExecute *v7; // rdi
  CPlayExecute *v8; // rax
  CExecuteCommandBase *v9; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CPlayExecute *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x88uLL);
    v8 = CPlayExecute::CPlayExecute(v7);
    v9 = v8;
    if ( v8 )
    {
      Interface = CPlayExecute::QueryInterface(v8, a2, a3);
      CExecuteCommandBase::Release(v9);
    }
  }
  return Interface;
}
