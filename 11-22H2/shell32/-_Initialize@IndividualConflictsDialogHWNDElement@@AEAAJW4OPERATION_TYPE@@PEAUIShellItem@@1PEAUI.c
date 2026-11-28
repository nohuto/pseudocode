/*
 * XREFs of ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18058CC28
 * Callers:
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x1805876CC (-CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAU.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180059310 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z @ 0x180588410 (-InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z.c)
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x18058D4B8 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_Initialize(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        struct IUnknown *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  __int64 v10; // rbx

  *(_DWORD *)(a1 + 520) = a2;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 440), a3);
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 448), a4);
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 456), a5);
  *(_QWORD *)(a1 + 480) = a7;
  *(_BYTE *)(a1 + 508) = 1;
  if ( *(_DWORD *)(a1 + 272) == -2147024875 )
    *(_DWORD *)(a1 + 272) = CDUIResourceManager::InitThread(
                              (__int64)g_resmgrIndividualConflictsDialogDUI,
                              *(_DWORD *)(a1 + 276));
  result = *(unsigned int *)(a1 + 272);
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)(a1 + 256) == -2147024875 )
      *(_DWORD *)(a1 + 256) = CSafeElementProxy::CreateInstance(
                                (struct DirectUI::Element *)a1,
                                (struct CSafeElementProxy **)(a1 + 264));
    result = *(unsigned int *)(a1 + 256);
    if ( (int)result >= 0 )
    {
      InitializeNoAssocIconValue((struct DirectUI::Value **)(a1 + 512));
      v10 = *(_QWORD *)(a1 + 264);
      result = IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 0LL, a6, a5, v10);
      if ( (int)result >= 0 )
        return IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 1LL, a6, a5, v10);
    }
  }
  return result;
}
