/*
 * XREFs of ?Create@CConflictResolutionDlg@@SAJPEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x180531F60
 * Callers:
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180533150 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::Create(struct DirectUI::Element **a1, HINSTANCE a2)
{
  unsigned int v3; // edi
  DirectUI::HWNDElement *v4; // rax
  DirectUI::HWNDElement *v5; // rbx

  *a1 = 0LL;
  v3 = -2147024882;
  v4 = (DirectUI::HWNDElement *)wil::details::heap_allocator::allocate(0x1A0uLL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::HWNDElement::HWNDElement(v4);
    *(_QWORD *)v5 = &CConflictResolutionDlg::`vftable';
    *((_QWORD *)v5 + 47) = 0LL;
    *((_QWORD *)v5 + 50) = 0LL;
    *((_BYTE *)v5 + 408) = 0;
    v3 = 0;
    *a1 = v5;
  }
  return v3;
}
