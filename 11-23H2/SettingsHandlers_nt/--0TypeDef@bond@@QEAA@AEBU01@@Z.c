/*
 * XREFs of ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x180243FD0
 * Callers:
 *     ??$_Uninitialized_copy@PEAUFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x180243B6C (--$_Uninitialized_copy@PEAUFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x180243D7C (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x180243D7C (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::TypeDef *__fastcall bond::TypeDef::TypeDef(bond::TypeDef *this, const struct bond::TypeDef *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_WORD *)this + 2) = *((_WORD *)a2 + 2);
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
    (__int64)this + 8,
    (__int64)a2 + 8);
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
    (__int64)this + 24,
    (__int64)a2 + 24);
  *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
  return this;
}
