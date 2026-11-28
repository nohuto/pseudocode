/*
 * XREFs of bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180008C30
 * Callers:
 *     <none>
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18000FA9C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802439E4 (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
int bond::_dynamic_initializer_for__g_premadeSchemas__()
{
  unsigned int v0; // ebx
  unsigned int *v1; // rdi

  `eh vector constructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (*)(void *))bond::SchemaDef::SchemaDef,
    (void (*)(void *))bond::SchemaDef::~SchemaDef);
  v0 = 0;
  v1 = (unsigned int *)&unk_18038A568;
  do
  {
    *v1 = v0;
    if ( v0 == 10 )
      std::vector<bond::StructDef>::_Resize<std::_Value_init_tag>(&unk_18038A820);
    ++v0;
    v1 += 18;
  }
  while ( v0 <= 0x7F );
  return atexit((void (__cdecl *)())bond::_dynamic_atexit_destructor_for__g_premadeSchemas__);
}
