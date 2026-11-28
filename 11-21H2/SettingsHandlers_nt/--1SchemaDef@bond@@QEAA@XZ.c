/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x180217460
 * Callers:
 *     <none>
 * Callees:
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x180217638 (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  if ( *((_QWORD *)this + 7) )
  {
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy((char *)this + 48, (char *)this + 48);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *((_QWORD *)this + 5) )
  {
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy((char *)this + 32, (char *)this + 32);
    *((_QWORD *)this + 5) = 0LL;
  }
  std::vector<bond::StructDef>::~vector<bond::StructDef>((__int64)this);
}
