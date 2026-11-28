/*
 * XREFs of ??1?$unique_ptr@VStateContainer@@U?$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ @ 0x18014E230
 * Callers:
 *     _lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator() @ 0x180018A50 (_lambda_7403c5f8f4deec35af43d4d572d2ee66_--operator().c)
 *     _lambda_00da2d6245fac3de08f794a295b2f3b3_::operator() @ 0x180019C4C (_lambda_00da2d6245fac3de08f794a295b2f3b3_--operator().c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180067E24 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x18014A330 (--_GStateContainer@@QEAAPEAXI@Z.c)
 */

HKEY *__fastcall wistd::unique_ptr<StateContainer,wistd::default_delete<StateContainer>>::~unique_ptr<StateContainer,wistd::default_delete<StateContainer>>(
        HKEY **a1)
{
  HKEY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return StateContainer::`scalar deleting destructor'(result);
  return result;
}
