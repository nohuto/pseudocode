/*
 * XREFs of ??1thread@std@@QEAA@XZ @ 0x18015DB20
 * Callers:
 *     _lambda_52043a0f89e12069f3c3a662ec78b31e_::operator() @ 0x18015DF98 (_lambda_52043a0f89e12069f3c3a662ec78b31e_--operator().c)
 *     __lambda_52043a0f89e12069f3c3a662ec78b31e_::operator()_::_1_::dtor$0 @ 0x1802BEF04 (__lambda_52043a0f89e12069f3c3a662ec78b31e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::thread::~thread(std::thread *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    _o_terminate();
    __debugbreak();
  }
}
