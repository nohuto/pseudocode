/*
 * XREFs of ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x1800A04A8
 * Callers:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x1800A03A0 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x1800A46E0 (--1-$_Uninitialized_backout_al@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ @ 0x1800AADC0 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??1FieldDef@bond@@QEAA@XZ @ 0x1800A4D88 (--1FieldDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<bond::FieldDef>>(bond::FieldDef *this, bond::FieldDef *a2)
{
  bond::FieldDef *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      bond::FieldDef::~FieldDef(v3);
      v3 = (bond::FieldDef *)((char *)v3 + 224);
    }
    while ( v3 != a2 );
  }
}
