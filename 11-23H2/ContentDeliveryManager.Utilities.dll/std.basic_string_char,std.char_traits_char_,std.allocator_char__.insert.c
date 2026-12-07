/*
 * XREFs of ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z
 * Callers:
 *     ?_Fput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBD_K333@Z
 *     ?_Getmfld@?$money_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@0_NAEAVios_base@2@PEA_W@Z
 *     ?_Getmfld@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@0_NAEAVios_base@2@PEAD@Z
 *     ?_Getmfld@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0_NAEAVios_base@2@PEAG@Z
 *     ?_Iput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEAD_K@Z
 *     ?_Putmfld@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@D1V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@D@Z
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ
 *     ?_Xran@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAXXZ
 *     memmove_0
 *     memset_0
 */

char *__fastcall std::string::insert(char *a1, size_t a2, size_t a3, char a4)
{
  int v5; // r14d
  size_t v6; // r8
  size_t v9; // rdi
  size_t v10; // r8
  char *v11; // rax
  char *v12; // rdx
  _BYTE *v13; // rax
  _BYTE *v14; // rax
  char *v15; // rax
  _BYTE *v16; // rax

  v5 = a4;
  v6 = *((_QWORD *)a1 + 2);
  if ( v6 < a2 )
  {
    std::wstring::_Xran();
  }
  if ( ~v6 <= a3 )
  {
    goto LABEL_31;
  }
  if ( !a3 )
  {
    return a1;
  }
  v9 = v6 + a3;
  if ( v6 + a3 == -1LL )
  {
LABEL_31:
    std::wstring::_Xlen();
  }
  if ( *((_QWORD *)a1 + 3) >= v9 )
  {
    if ( !v9 )
    {
      if ( *((_QWORD *)a1 + 3) < 0x10uLL )
      {
        v13 = a1;
      }
      else
      {
        v13 = *(_BYTE **)a1;
      }
      *((_QWORD *)a1 + 2) = 0LL;
      *v13 = 0;
      return a1;
    }
  }
  else
  {
    std::string::_Copy((const void **)a1, v6 + a3, v6);
    if ( !v9 )
    {
      return a1;
    }
  }
  v10 = *((_QWORD *)a1 + 2) - a2;
  if ( *((_QWORD *)a1 + 3) < 0x10uLL )
  {
    v12 = &a1[a2];
    v11 = a1;
  }
  else
  {
    v11 = *(char **)a1;
    v12 = (char *)(*(_QWORD *)a1 + a2);
  }
  if ( v10 )
  {
    memmove_0(&v11[a2 + a3], v12, v10);
  }
  if ( a3 == 1 )
  {
    if ( *((_QWORD *)a1 + 3) < 0x10uLL )
    {
      v14 = a1;
    }
    else
    {
      v14 = *(_BYTE **)a1;
    }
    v14[a2] = v5;
  }
  else
  {
    if ( *((_QWORD *)a1 + 3) < 0x10uLL )
    {
      v15 = a1;
    }
    else
    {
      v15 = *(char **)a1;
    }
    memset_0(&v15[a2], v5, a3);
  }
  if ( *((_QWORD *)a1 + 3) < 0x10uLL )
  {
    v16 = a1;
  }
  else
  {
    v16 = *(_BYTE **)a1;
  }
  *((_QWORD *)a1 + 2) = v9;
  v16[v9] = 0;
  return a1;
}
