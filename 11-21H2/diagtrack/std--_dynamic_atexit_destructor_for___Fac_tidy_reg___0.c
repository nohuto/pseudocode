/*
 * XREFs of std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0 @ 0x1803301A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1_Fac_node@std@@QEAA@XZ @ 0x18029F5F0 (--1_Fac_node@std@@QEAA@XZ.c)
 */

void std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0()
{
  std::_Fac_node *v0; // rcx
  std::_Fac_node *v1; // rbx

  while ( 1 )
  {
    v1 = qword_180404DB8;
    if ( !qword_180404DB8 )
      break;
    v0 = qword_180404DB8;
    qword_180404DB8 = *(std::_Fac_node **)qword_180404DB8;
    std::_Fac_node::~_Fac_node(v0);
    operator delete(v1);
  }
}
