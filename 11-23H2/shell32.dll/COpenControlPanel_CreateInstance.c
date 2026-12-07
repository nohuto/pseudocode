/*
 * XREFs of COpenControlPanel_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0COpenControlPanel@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CExecuteCommandBase@@UEAAKXZ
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
