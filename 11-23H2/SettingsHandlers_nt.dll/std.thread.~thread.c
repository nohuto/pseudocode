/*
 * XREFs of ??1thread@std@@QEAA@XZ
 * Callers:
 *     __lambda_e810a50df65146e26d3c731c6ecf4f33_::operator()_::_1_::dtor$0
 *     _lambda_e810a50df65146e26d3c731c6ecf4f33_::operator()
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
