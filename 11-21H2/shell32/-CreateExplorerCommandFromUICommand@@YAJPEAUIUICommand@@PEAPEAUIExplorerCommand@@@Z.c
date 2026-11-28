/*
 * XREFs of ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180445B44
 * Callers:
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x18029BDF8 (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x1802BE570 (SHELL32_SHUICommandFromGUID.c)
 *     ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x180448220 (-_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CExplorerCommandOnUICommand@@QEAA@PEAUIUICommand@@@Z @ 0x18044563C (--0CExplorerCommandOnUICommand@@QEAA@PEAUIUICommand@@@Z.c)
 *     ?Release@CExplorerCommandOnUICommand@@UEAAKXZ @ 0x180446C80 (-Release@CExplorerCommandOnUICommand@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateExplorerCommandFromUICommand(struct IUICommand *a1, struct IExplorerCommand **ppv)
{
  CExplorerCommandOnUICommand *v4; // rax
  CExplorerCommandOnUICommand *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = (CExplorerCommandOnUICommand *)operator new(0x28uLL);
  if ( v4 )
    v5 = CExplorerCommandOnUICommand::CExplorerCommandOnUICommand(v4, a1);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(
           v5,
           &`CExplorerCommandOnUICommand::QueryInterface'::`2'::qit,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           (void **)ppv);
    CExplorerCommandOnUICommand::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
