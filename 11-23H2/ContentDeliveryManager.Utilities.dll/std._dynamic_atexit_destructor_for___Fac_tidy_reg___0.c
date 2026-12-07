/*
 * XREFs of std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0
 * Callers:
 *     <none>
 * Callees:
 *     ??_G_Fac_node@std@@QEAAPEAXI@Z
 */

std::_Fac_node *std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0()
{
  std::_Fac_node *result; // rax
  std::_Fac_node *v1; // rcx

  while ( 1 )
  {
    v1 = qword_180195480;
    if ( !qword_180195480 )
    {
      break;
    }
    qword_180195480 = *(std::_Fac_node **)qword_180195480;
    result = std::_Fac_node::`scalar deleting destructor'(v1, 1);
  }
  return result;
}
