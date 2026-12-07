/*
 * XREFs of ??1thread@std@@QEAA@XZ
 * Callers:
 *     __lambda_52043a0f89e12069f3c3a662ec78b31e_::operator()_::_1_::dtor$0
 *     _lambda_52043a0f89e12069f3c3a662ec78b31e_::operator()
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
