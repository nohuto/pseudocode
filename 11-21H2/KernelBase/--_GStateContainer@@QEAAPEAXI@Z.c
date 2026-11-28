/*
 * XREFs of ??_GStateContainer@@QEAAPEAXI@Z @ 0x180007574
 * Callers:
 *     _lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator() @ 0x18000DB1C (_lambda_7403c5f8f4deec35af43d4d572d2ee66_--operator().c)
 *     _lambda_00da2d6245fac3de08f794a295b2f3b3_::operator() @ 0x18000F054 (_lambda_00da2d6245fac3de08f794a295b2f3b3_--operator().c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180090D04 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 */

HKEY *__fastcall StateContainer::`scalar deleting destructor'(HKEY *P)
{
  HKEY v2; // rcx

  v2 = *P;
  if ( v2 )
    RegCloseKey(v2);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
