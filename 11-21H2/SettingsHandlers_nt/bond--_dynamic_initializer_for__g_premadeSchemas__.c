/*
 * XREFs of bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180009FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800124AC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180216B50 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180216E98 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802174B8 (--1StructDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
int bond::_dynamic_initializer_for__g_premadeSchemas__()
{
  unsigned int v0; // esi
  _DWORD *v1; // rdi
  bond::Metadata *v2; // rbx
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  __int64 v5; // r14
  bond::StructDef *i; // rbp
  __int64 v7; // rbp

  `eh vector constructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (*)(void *))bond::SchemaDef::SchemaDef,
    (void (*)(void *))bond::SchemaDef::~SchemaDef);
  v0 = 0;
  v1 = &unk_18033D2D8;
  do
  {
    v1[4] = v0;
    if ( v0 == 10 )
    {
      v2 = *(bond::Metadata **)v1;
      v3 = *((_QWORD *)v1 - 1);
      v4 = 0x6DB6DB6DB6DB6DB7LL * ((*(_QWORD *)v1 - v3) >> 5);
      if ( v4 <= 1 )
      {
        if ( !v4 )
        {
          if ( 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)v1 + 1) - v3) >> 5) )
          {
            v7 = 1LL;
            do
            {
              bond::Metadata::Metadata(v2);
              *((_QWORD *)v2 + 24) = 0LL;
              *((_QWORD *)v2 + 25) = 0LL;
              *((_QWORD *)v2 + 26) = 0LL;
              *((_QWORD *)v2 + 27) = 0LL;
              v2 = (bond::Metadata *)((char *)v2 + 224);
              --v7;
            }
            while ( v7 );
            *(_QWORD *)v1 = v2;
          }
          else
          {
            std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>(v1 - 2);
          }
        }
      }
      else
      {
        v5 = v3 + 224;
        for ( i = (bond::StructDef *)(v3 + 224); i != v2; i = (bond::StructDef *)((char *)i + 224) )
          bond::StructDef::~StructDef(i);
        *(_QWORD *)v1 = v5;
      }
    }
    ++v0;
    v1 += 18;
  }
  while ( v0 <= 0x7F );
  return atexit((void (__cdecl *)())bond::_dynamic_atexit_destructor_for__g_premadeSchemas__);
}
