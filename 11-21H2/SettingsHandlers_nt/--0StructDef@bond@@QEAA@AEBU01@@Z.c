/*
 * XREFs of ??0StructDef@bond@@QEAA@AEBU01@@Z @ 0x180216F80
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180216B50 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x180216A20 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV-$al.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x180216D40 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x180216DBC (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x18021717C (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=10
bond::StructDef *__fastcall bond::StructDef::StructDef(bond::StructDef *this, const struct bond::StructDef *a2)
{
  __int64 v4; // rsi
  _WORD *v5; // rdi
  __int64 *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r15
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  const struct bond::TypeDef *v12; // r12
  __int64 v13; // rax
  const struct bond::TypeDef *v14; // r12
  __int64 v15; // rax
  bond::TypeDef *v17; // [rsp+20h] [rbp-68h]
  bond::TypeDef *v18; // [rsp+28h] [rbp-60h]

  bond::Metadata::Metadata(this, a2);
  v4 = *((_QWORD *)a2 + 24);
  if ( v4 )
  {
    v5 = operator new(0x30uLL);
    *(_DWORD *)v5 = *(_DWORD *)v4;
    v5[2] = *(_WORD *)(v4 + 4);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
      (__int64)(v5 + 4),
      v4 + 8);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
      (__int64)(v5 + 12),
      v4 + 24);
    *((_BYTE *)v5 + 40) = *(_BYTE *)(v4 + 40);
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)this + 24) = v5;
  v6 = (__int64 *)((char *)this + 200);
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  v7 = *((_QWORD *)a2 + 25);
  v8 = *((_QWORD *)a2 + 26);
  if ( v7 != v8 )
  {
    if ( 0xEEEEEEEEEEEEEEEFuLL * ((v8 - v7) >> 4) > 0x111111111111111LL )
      __scrt_throw_std_bad_array_new_length();
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(16 * ((v8 - v7) >> 4));
    *v6 = (__int64)v9;
    *((_QWORD *)this + 26) = v9;
    *((_QWORD *)this + 27) = &v9[2 * ((v8 - v7) >> 4)];
    v10 = *v6;
    v11 = v7 + 224;
    do
    {
      bond::Metadata::Metadata((bond::Metadata *)v10, (const struct bond::Metadata *)(v11 - 224));
      *(_WORD *)(v10 + 184) = *(_WORD *)(v11 - 40);
      *(_DWORD *)(v10 + 192) = *(_DWORD *)(v11 - 32);
      *(_WORD *)(v10 + 196) = *(_WORD *)(v11 - 28);
      v12 = *(const struct bond::TypeDef **)(v11 - 16);
      if ( v12 )
      {
        v17 = (bond::TypeDef *)operator new(0x30uLL);
        v13 = bond::TypeDef::TypeDef(v17, v12);
      }
      else
      {
        v13 = 0LL;
      }
      *(_QWORD *)(v10 + 208) = v13;
      v14 = *(const struct bond::TypeDef **)v11;
      if ( *(_QWORD *)v11 )
      {
        v18 = (bond::TypeDef *)operator new(0x30uLL);
        v15 = bond::TypeDef::TypeDef(v18, v14);
      }
      else
      {
        v15 = 0LL;
      }
      *(_QWORD *)(v10 + 224) = v15;
      *(_BYTE *)(v10 + 232) = *(_BYTE *)(v11 + 8);
      v10 += 240LL;
      v11 += 240LL;
    }
    while ( v11 - 224 != v8 );
    std::_Destroy_range<std::allocator<bond::FieldDef>>((_QWORD *)v10, (_QWORD *)v10);
    *((_QWORD *)this + 26) = v10;
  }
  return this;
}
