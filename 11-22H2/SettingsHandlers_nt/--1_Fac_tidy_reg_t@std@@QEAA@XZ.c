/*
 * XREFs of ??1_Fac_tidy_reg_t@std@@QEAA@XZ @ 0x18024A4D8
 * Callers:
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0 @ 0x18027C200 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg___0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1_Fac_node@std@@QEAA@XZ @ 0x18024A484 (--1_Fac_node@std@@QEAA@XZ.c)
 */

void __fastcall std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(std::_Fac_tidy_reg_t *this)
{
  std::_Fac_node *v1; // rcx
  std::_Fac_node *v2; // rbx

  while ( 1 )
  {
    v2 = Block;
    if ( !Block )
      break;
    v1 = Block;
    Block = *(std::_Fac_node **)Block;
    std::_Fac_node::~_Fac_node(v1);
    operator delete(v2);
  }
}
