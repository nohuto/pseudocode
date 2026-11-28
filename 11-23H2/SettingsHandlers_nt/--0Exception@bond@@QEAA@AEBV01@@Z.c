/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18005E6DC
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x18005E634 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180011C00 (--0exception@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005DB88 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  std::exception::exception(this, a2);
  std::string::string((_QWORD *)this + 3, (__int64)a2 + 24);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
