/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z
 * Callers:
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     memcpy_0
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, char *Src, size_t Size)
{
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rdx
  char *v7; // rax
  size_t v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  char *v12; // rax
  _BYTE *v13; // rax

  v5 = a1;
  if ( !Src )
  {
    goto LABEL_5;
  }
  v6 = a1[3];
  v7 = v6 >= 0x10 ? (char *)*a1 : (char *)a1;
  if ( Src < v7 )
  {
    goto LABEL_5;
  }
  if ( v6 >= 0x10 )
  {
    a1 = (_QWORD *)*a1;
  }
  if ( (char *)a1 + v5[2] <= Src )
  {
LABEL_5:
    if ( Size == -1LL )
    {
      std::_Xlength_error("string too long");
    }
    v8 = v5[3];
    if ( v8 >= Size )
    {
      if ( !Size )
      {
        if ( v8 < 0x10 )
        {
          v13 = v5;
        }
        else
        {
          v13 = (_BYTE *)*v5;
        }
        v5[2] = 0LL;
        *v13 = 0;
        return v5;
      }
    }
    else
    {
      std::string::_Copy(v5, Size, v5[2]);
      if ( !Size )
      {
        return v5;
      }
    }
    if ( v5[3] < 0x10uLL )
    {
      v9 = v5;
    }
    else
    {
      v9 = (void *)*v5;
    }
    memcpy_0(v9, Src, Size);
    if ( v5[3] < 0x10uLL )
    {
      v10 = v5;
    }
    else
    {
      v10 = (_QWORD *)*v5;
    }
    v5[2] = Size;
    *((_BYTE *)v10 + Size) = 0;
    return v5;
  }
  if ( v6 < 0x10 )
  {
    v12 = (char *)v5;
  }
  else
  {
    v12 = (char *)*v5;
  }
  return std::string::assign(v5, v5, Src - v12, Size);
}
