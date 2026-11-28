/*
 * XREFs of ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1805866C4
 * Callers:
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x1805876CC (-CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAU.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180059310 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     IsComCtl32Present @ 0x1800FA2BC (IsComCtl32Present.c)
 */

// Hidden C++ exception states: #wind=11
IndividualConflictsDialogHWNDElement *__fastcall IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  char v2; // al

  v2 = IsComCtl32Present();
  *((_DWORD *)this + 68) = -2147024875;
  *((_DWORD *)this + 69) = 2;
  *((_DWORD *)this + 70) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 68) = CDUIResourceManager::InitThread((__int64)&g_resmgrIndividualConflictsDialogDUI, 2u);
  DirectUI::HWNDElement::HWNDElement(this);
  *((_DWORD *)this + 64) = -2147024875;
  *((_QWORD *)this + 33) = 0LL;
  *(_QWORD *)this = &IndividualConflictsDialogHWNDElement::`vftable';
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 528,
    24LL,
    2LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  `eh vector constructor iterator'((char *)this + 576, 56LL, 2LL, (void (*)(void *))CMappingData::CMappingData);
  *((_BYTE *)this + 688) = 0;
  return this;
}
