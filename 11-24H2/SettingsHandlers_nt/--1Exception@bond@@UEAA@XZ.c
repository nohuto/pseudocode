/*
 * XREFs of ??1Exception@bond@@UEAA@XZ @ 0x1800A4D34
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ @ 0x1800A4D28 (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x1800A6110 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180024720 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall bond::Exception::~Exception(bond::Exception *this)
{
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::_Tidy_deallocate((__int64)this + 24);
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
}
