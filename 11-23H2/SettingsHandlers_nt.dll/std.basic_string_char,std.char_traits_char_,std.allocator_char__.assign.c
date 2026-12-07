/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 * Callers:
 *     ??$?RAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$_UIntegral_to_string@DI@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@I@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0Exception@bond@@IEAA@PEBD@Z
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 *     memmove_0
 */

void **__fastcall std::string::assign(void **a1, void *Src, size_t Size)
{
  size_t v3; // rbp
  void *v7; // rbx
  unsigned __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // r14

  v3 = (size_t)a1[3];
  if ( Size > v3 )
  {
    if ( Size > 0x7FFFFFFFFFFFFFFFLL )
    {
      std::_Xlen_string();
    }
    v8 = std::string::_Calculate_growth((__int64)a1, Size);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8 + 1);
    a1[2] = (void *)Size;
    a1[3] = (void *)v8;
    v10 = v9;
    memcpy_0(v9, Src, Size);
    *((_BYTE *)v10 + Size) = 0;
    if ( v3 >= 0x10 )
    {
      std::_Deallocate<16,0>(*a1, v3 + 1);
    }
    *a1 = v10;
  }
  else
  {
    v7 = a1;
    if ( v3 >= 0x10 )
    {
      v7 = *a1;
    }
    a1[2] = (void *)Size;
    memmove_0(v7, Src, Size);
    *((_BYTE *)v7 + Size) = 0;
  }
  return a1;
}
