/*
 * XREFs of ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 * Callees:
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::CreateInstance(
        int a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  IndividualConflictsDialogHWNDElement *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  int v14; // edi

  *a7 = 0LL;
  v11 = (IndividualConflictsDialogHWNDElement *)wil::details::heap_allocator::allocate(0x2B8uLL);
  v12 = (__int64)v11;
  if ( v11 )
  {
    IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement(v11);
    v14 = IndividualConflictsDialogHWNDElement::_Initialize(v12, a1, a2, a3, a4, a5, a6);
    if ( v14 < 0 )
    {
      LOBYTE(v13) = 1;
      DirectUI::Element::Destroy(v12, v13);
      v12 = 0LL;
    }
    *a7 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
