/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180424210
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180021864 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??1StructDef@bond@@QEAA@XZ @ 0x180423B30 (--1StructDef@bond@@QEAA@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x180423BF8 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180423C58 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180423EC0 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 *__fastcall std::vector<bond::StructDef>::erase(bond::StructDef **a1, __int64 *a2, __int64 a3, __int64 a4)
{
  bond::StructDef *v4; // rsi
  bond::StructDef *v8; // rbp
  bond::StructDef *v9; // rbp
  __int64 v10; // rbx
  bond::StructDef *i; // rbx
  __int64 *result; // rax

  v4 = *a1;
  if ( (bond::StructDef *)a3 == *a1 )
  {
    v8 = a1[1];
    if ( (bond::StructDef *)a4 == v8 )
    {
      if ( v4 != v8 )
      {
        do
        {
          bond::StructDef::~StructDef(v4);
          v4 = (bond::StructDef *)((char *)v4 + 224);
        }
        while ( v4 != v8 );
        v4 = *a1;
      }
LABEL_13:
      a1[1] = v4;
      goto LABEL_14;
    }
  }
  if ( a3 != a4 )
  {
    v9 = a1[1];
    v4 = (bond::StructDef *)a3;
    if ( (bond::StructDef *)a4 != v9 )
    {
      v10 = a4 - a3;
      do
      {
        bond::Metadata::operator=((__int64)v4, (__int64)v4 + v10, a3, a4);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(
          (__int64)v4 + 184,
          (__int64)v4 + v10 + 184);
        std::vector<bond::FieldDef>::operator=((__int64)v4 + 200, (__int64 *)((char *)v4 + v10 + 200));
        v4 = (bond::StructDef *)((char *)v4 + 224);
      }
      while ( (bond::StructDef *)((char *)v4 + v10) != v9 );
      v9 = a1[1];
    }
    for ( i = v4; i != v9; i = (bond::StructDef *)((char *)i + 224) )
      bond::StructDef::~StructDef(i);
    goto LABEL_13;
  }
LABEL_14:
  result = a2;
  *a2 = a3;
  return result;
}
