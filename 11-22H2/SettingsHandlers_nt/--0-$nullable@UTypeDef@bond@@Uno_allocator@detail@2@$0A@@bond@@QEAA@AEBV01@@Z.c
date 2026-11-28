/*
 * XREFs of ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x180243D7C
 * Callers:
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180243C04 (--$_Uninitialized_copy@PEAUStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStruc.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x180243FD0 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x180243FD0 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1,
        __int64 a2)
{
  const struct bond::TypeDef *v3; // rdi
  __int64 v4; // rax
  bond::TypeDef *v6; // [rsp+30h] [rbp+8h]

  v3 = *(const struct bond::TypeDef **)(a2 + 8);
  if ( v3 )
  {
    v6 = (bond::TypeDef *)operator new(0x30uLL);
    v4 = bond::TypeDef::TypeDef(v6, v3);
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return a1;
}
