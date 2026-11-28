/*
 * XREFs of std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0 @ 0x18036DF10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1_Fac_node@std@@QEAA@XZ @ 0x1802DADF8 (--1_Fac_node@std@@QEAA@XZ.c)
 */

void std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0()
{
  std::_Fac_node *v0; // rcx
  std::_Fac_node *v1; // rbx

  while ( 1 )
  {
    v1 = qword_180456540;
    if ( !qword_180456540 )
      break;
    v0 = qword_180456540;
    qword_180456540 = *(std::_Fac_node **)qword_180456540;
    std::_Fac_node::~_Fac_node(v0);
    operator delete(v1);
  }
}
