/*
 * XREFs of COpenControlPanel_CreateInstance @ 0x1803BBC50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180252C80 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??0COpenControlPanel@@QEAA@XZ @ 0x1803B04EC (--0COpenControlPanel@@QEAA@XZ.c)
 *     ?QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BA7B0 (-QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall COpenControlPanel_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  COpenControlPanel *v6; // rax
  COpenControlPanel *v7; // rax
  CExecuteCommandBase *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (COpenControlPanel *)operator new(0x2B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = COpenControlPanel::COpenControlPanel(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = COpenControlPanel::QueryInterface(v7, a2, a3);
      CExecuteCommandBase::Release(v8);
    }
  }
  return Interface;
}
