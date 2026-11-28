/*
 * XREFs of CShellFileDefExt_CreateInstance @ 0x1800CAC30
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x1800CAD34 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ @ 0x18010DED4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x1803F1454 (--_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFileDefExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  CRegistryVerbsContextMenu *v7; // rax
  volatile signed __int32 *v8; // rbx
  char IsEnabled; // al
  const QITAB *v10; // rdx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CRegistryVerbsContextMenu *)HeapAlloc(ProcessHeap, 8u, 0xE0uLL);
  if ( !v7 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  v8 = (volatile signed __int32 *)CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v7, FileSystem_AddPages);
  if ( v8 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_38616832>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_38616832>::GetImpl'::`2'::impl);
    v10 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
    if ( !IsEnabled )
      v10 = &`CRegistryVerbsContextMenu::QueryInterface'::`7'::qit;
    v5 = QISearch((void *)v8, v10, a2, a3);
    if ( _InterlockedExchangeAdd(v8 + 22, 0xFFFFFFFF) == 1 )
      CRegistryVerbsContextMenu::`scalar deleting destructor'((CRegistryVerbsContextMenu *)v8, 1u);
  }
  return v5;
}
