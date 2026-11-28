/*
 * XREFs of ??1thread@std@@QEAA@XZ @ 0x18010683C
 * Callers:
 *     _lambda_e810a50df65146e26d3c731c6ecf4f33_::operator() @ 0x180107040 (_lambda_e810a50df65146e26d3c731c6ecf4f33_--operator().c)
 *     __lambda_e810a50df65146e26d3c731c6ecf4f33_::operator()_::_1_::dtor$0 @ 0x18026A43E (__lambda_e810a50df65146e26d3c731c6ecf4f33_--operator()_--_1_--dtor$0.c)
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
