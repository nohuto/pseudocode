/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180429068
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18005F080 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x180428998 (--1StructDef@bond@@QEAA@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x180428A60 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180428AC0 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180428D24 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 *__fastcall std::vector<bond::StructDef>::erase(
        bond::StructDef **a1,
        __int64 *a2,
        __int64 a3,
        bond::StructDef *a4)
{
  bond::StructDef *v4; // rsi
  bond::StructDef *v8; // r15
  bond::StructDef *v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rbx
  bond::StructDef *v12; // r15
  bond::StructDef *i; // rbx
  __int64 *result; // rax

  v4 = *a1;
  if ( (bond::StructDef *)a3 == *a1 && (v8 = a1[1], a4 == v8) )
  {
    while ( v4 != v8 )
    {
      bond::StructDef::~StructDef(v4);
      v4 = (bond::StructDef *)((char *)v4 + 224);
    }
    a1[1] = *a1;
  }
  else if ( (bond::StructDef *)a3 != a4 )
  {
    v9 = a1[1];
    v10 = a3;
    if ( a4 != v9 )
    {
      v11 = (__int64)a4 - a3;
      do
      {
        bond::Metadata::operator=(v10, v11 + v10);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(v10 + 184, v10 + v11 + 184);
        std::vector<bond::FieldDef>::operator=(v10 + 200, (__int64 *)(v10 + v11 + 200));
        v10 += 224LL;
      }
      while ( (bond::StructDef *)(v11 + v10) != v9 );
    }
    v12 = a1[1];
    for ( i = (bond::StructDef *)v10; i != v12; i = (bond::StructDef *)((char *)i + 224) )
      bond::StructDef::~StructDef(i);
    a1[1] = (bond::StructDef *)v10;
  }
  result = a2;
  *a2 = a3;
  return result;
}
