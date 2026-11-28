/*
 * XREFs of ??1ByteMapBuilder@re2@@QEAA@XZ @ 0x18029B698
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x18029B8E4 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     _re2::Prog::ComputeByteMap_::_1_::dtor$0 @ 0x18032A4E6 (_re2--Prog--ComputeByteMap_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall re2::ByteMapBuilder::~ByteMapBuilder(re2::ByteMapBuilder *this)
{
  char *v2; // rcx
  char *v3; // rcx

  v2 = (char *)*((_QWORD *)this + 136);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*((_QWORD *)this + 138) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 136) = 0LL;
    *((_QWORD *)this + 137) = 0LL;
    *((_QWORD *)this + 138) = 0LL;
  }
  v3 = (char *)*((_QWORD *)this + 133);
  if ( v3 )
  {
    std::_Deallocate<16,0>(v3, (*((_QWORD *)this + 135) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 133) = 0LL;
    *((_QWORD *)this + 134) = 0LL;
    *((_QWORD *)this + 135) = 0LL;
  }
}
