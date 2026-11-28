/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18027E770
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x18027E6F0 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800231D0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  exception::exception(this, a2);
  std::string::string((_QWORD *)this + 3, (_QWORD *)a2 + 3);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
