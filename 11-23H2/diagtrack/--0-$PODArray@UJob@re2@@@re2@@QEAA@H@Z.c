/*
 * XREFs of ??0?$PODArray@UJob@re2@@@re2@@QEAA@H@Z @ 0x1802D4708
 * Callers:
 *     ?GrowStack@BitState@re2@@AEAAXXZ @ 0x1802D4774 (-GrowStack@BitState@re2@@AEAAXXZ.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D4934 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180066E64 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall re2::PODArray<re2::Job>::PODArray<re2::Job>(__int64 a1, int a2)
{
  size_t size_of; // rax
  __int64 result; // rax

  size_of = std::_Get_size_of_n<16>(a2);
  *(_QWORD *)(a1 + 8) = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  result = a1;
  *(_DWORD *)a1 = a2;
  return result;
}
