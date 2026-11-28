/*
 * XREFs of ??1Variant@bond@@QEAA@XZ @ 0x180217570
 * Callers:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1802173C8 (--1Metadata@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall bond::Variant::~Variant(bond::Variant *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rdx

  v1 = *((_QWORD *)this + 10);
  if ( v1 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 7), 2 * v1 + 2);
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 28) = 0;
  v3 = *((_QWORD *)this + 6);
  if ( v3 >= 0x10 )
    std::_Deallocate<16,0>(*((char **)this + 3), v3 + 1);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_BYTE *)this + 24) = 0;
}
