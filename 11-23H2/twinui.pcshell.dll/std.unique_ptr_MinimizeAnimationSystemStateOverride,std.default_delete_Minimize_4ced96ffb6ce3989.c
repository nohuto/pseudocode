/*
 * XREFs of ??1?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAA@XZ
 * Callers:
 *     __lambda_79a607d44e9569d9530329be2636626a_::operator()_::_1_::dtor$0
 * Callees:
 *     ??1MinimizeAnimationSystemStateOverride@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<MinimizeAnimationSystemStateOverride>::~unique_ptr<MinimizeAnimationSystemStateOverride>(
        MinimizeAnimationSystemStateOverride **a1)
{
  MinimizeAnimationSystemStateOverride *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    MinimizeAnimationSystemStateOverride::~MinimizeAnimationSystemStateOverride(*a1);
    operator delete(v1);
  }
}
