/*
 * XREFs of std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0 @ 0x18036FCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1_Fac_node@std@@QEAA@XZ @ 0x1802DC098 (--1_Fac_node@std@@QEAA@XZ.c)
 */

void std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0()
{
  std::_Fac_node *v0; // rcx
  std::_Fac_node *v1; // rbx

  while ( 1 )
  {
    v1 = qword_180459570;
    if ( !qword_180459570 )
      break;
    v0 = qword_180459570;
    qword_180459570 = *(std::_Fac_node **)qword_180459570;
    std::_Fac_node::~_Fac_node(v0);
    operator delete(v1);
  }
}
