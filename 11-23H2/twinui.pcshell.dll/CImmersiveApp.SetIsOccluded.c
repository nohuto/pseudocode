/*
 * XREFs of ?SetIsOccluded@CImmersiveApp@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIsOccluded@CImmersiveWindowCollection@CImmersiveApp@@QEAAJ_N@Z
 */

__int64 __fastcall CImmersiveApp::SetIsOccluded(CImmersiveApp *this, int a2)
{
  unsigned int IsOccluded; // ebx

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  IsOccluded = CImmersiveApp::CImmersiveWindowCollection::SetIsOccluded((CImmersiveApp *)((char *)this + 200), a2 != 0);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return IsOccluded;
}
