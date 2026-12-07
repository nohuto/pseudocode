/*
 * XREFs of ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1,
        __int64 a2)
{
  const struct bond::TypeDef *v3; // rsi
  bond::TypeDef *v4; // rbx
  bond::TypeDef *v5; // rax

  v3 = *(const struct bond::TypeDef **)(a2 + 8);
  v4 = 0LL;
  if ( v3 )
  {
    v5 = (bond::TypeDef *)operator new(0x30uLL);
    if ( v5 )
    {
      v4 = bond::TypeDef::TypeDef(v5, v3);
    }
  }
  *(_QWORD *)(a1 + 8) = v4;
  return a1;
}
