/*
 * XREFs of ??1Exception@bond@@UEAA@XZ @ 0x18005F978
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ @ 0x18005F96C (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x1800610D0 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18005F484 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall bond::Exception::~Exception(bond::Exception *this)
{
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::~string((__int64)this + 24);
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
}
