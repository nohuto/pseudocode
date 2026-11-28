/*
 * XREFs of ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x1800A3C94
 * Callers:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x1800A03A0 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 *     ??$new_value@AEBUTypeDef@bond@@@?$nullable@UTypeDef@bond@@X@bond@@AEAAPEAUTypeDef@1@AEBU21@@Z @ 0x1800A1DDC (--$new_value@AEBUTypeDef@bond@@@-$nullable@UTypeDef@bond@@X@bond@@AEAAPEAUTypeDef@1@AEBU21@@Z.c)
 * Callees:
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z @ 0x1800A2DF0 (--0-$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::TypeDef *__fastcall bond::TypeDef::TypeDef(bond::TypeDef *this, const struct bond::TypeDef *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_WORD *)this + 2) = *((_WORD *)a2 + 2);
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(
    (bond::TypeDef **)this + 1,
    (const struct bond::TypeDef **)a2 + 1);
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(
    (bond::TypeDef **)this + 2,
    (const struct bond::TypeDef **)a2 + 2);
  *((_BYTE *)this + 24) = *((_BYTE *)a2 + 24);
  return this;
}
