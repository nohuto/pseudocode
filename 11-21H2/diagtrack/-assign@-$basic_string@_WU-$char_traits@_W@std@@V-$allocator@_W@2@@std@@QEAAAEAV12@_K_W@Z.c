/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x1800AE970
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800AE284 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::wstring::assign(__int64 a1, unsigned __int64 a2, __int16 a3)
{
  unsigned __int64 v3; // rbp
  char *v7; // rdx
  char *v8; // rdi
  unsigned __int64 i; // rcx
  __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  size_t v14; // rcx
  _WORD *v15; // r15
  _WORD *v16; // rdi
  unsigned __int64 j; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  if ( a2 <= v3 )
  {
    v7 = (char *)a1;
    if ( v3 >= 8 )
      v7 = *(char **)a1;
    *(_QWORD *)(a1 + 16) = a2;
    if ( a2 )
    {
      v8 = v7;
      for ( i = a2; i; --i )
      {
        *(_WORD *)v8 = a3;
        v8 += 2;
      }
    }
    *(_WORD *)&v7[2 * a2] = 0;
    return a1;
  }
  v11 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v12 = a2 | 7;
  if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v14 = -2LL;
  }
  else
  {
    v13 = v3 >> 1;
    if ( v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
    {
      v14 = -2LL;
    }
    else
    {
      v11 = v13 + v3;
      if ( v12 >= v13 + v3 )
        v11 = v12;
      if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      v14 = 2 * (v11 + 1);
      if ( v14 < 0x1000 )
      {
        if ( v14 )
          v15 = operator new(v14);
        else
          v15 = 0LL;
        goto LABEL_19;
      }
    }
  }
  v15 = (_WORD *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v14);
LABEL_19:
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = v11;
  if ( a2 )
  {
    v16 = v15;
    for ( j = a2; j; --j )
      *v16++ = a3;
  }
  v15[a2] = 0;
  if ( v3 >= 8 )
    std::_Deallocate<16,0>(*(char **)a1, 2 * v3 + 2);
  *(_QWORD *)a1 = v15;
  return a1;
}
