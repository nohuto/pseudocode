/*
 * XREFs of ??1_Fac_tidy_reg_t@std@@QEAA@XZ
 * Callers:
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0
 * Callees:
 *     ??1_Fac_node@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(std::_Fac_tidy_reg_t *this)
{
  std::_Fac_node *v1; // rcx
  std::_Fac_node *v2; // rbx

  while ( 1 )
  {
    v2 = qword_18098D708;
    if ( !qword_18098D708 )
    {
      break;
    }
    v1 = qword_18098D708;
    qword_18098D708 = *(std::_Fac_node **)qword_18098D708;
    std::_Fac_node::~_Fac_node(v1);
    operator delete(v2);
  }
}
