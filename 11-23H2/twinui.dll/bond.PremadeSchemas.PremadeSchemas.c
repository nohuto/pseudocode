/*
 * XREFs of ??0PremadeSchemas@bond@@QEAA@XZ
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z
 */

// Hidden C++ exception states: #wind=1
char *__fastcall bond::PremadeSchemas::PremadeSchemas(bond::PremadeSchemas *this)
{
  unsigned int v1; // ebx
  unsigned int *v2; // rdi

  `eh vector constructor iterator'(
    bond::g_premadeSchemas,
    72LL,
    128,
    (void (__fastcall *)(char *))bond::SchemaDef::SchemaDef);
  v1 = 0;
  v2 = (unsigned int *)&unk_18054F528;
  do
  {
    *v2 = v1;
    if ( v1 == 10 )
    {
      std::vector<bond::StructDef>::resize((bond::StructDef **)&unk_18054F7E0);
    }
    ++v1;
    v2 += 18;
  }
  while ( v1 <= 0x7F );
  return bond::g_premadeSchemas;
}
