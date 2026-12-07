/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z
 * Callers:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z
 *     ?do_curr_symbol@?$_Mpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?do_falsename@?$numpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?do_grouping@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?do_grouping@?$numpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?do_negative_sign@?$_Mpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?do_positive_sign@?$_Mpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z
 *     ?do_truename@?$numpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     memcpy_0
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, _BYTE *Src, size_t Size)
{
  _QWORD *v6; // rax
  void *v8; // rcx
  _QWORD *v9; // rax

  if ( std::string::_Inside(a1, (unsigned __int64)Src) )
  {
    if ( a1[3] < 0x10uLL )
    {
      v6 = a1;
    }
    else
    {
      v6 = (_QWORD *)*a1;
    }
    return std::string::assign(a1, a1, Src - (_BYTE *)v6, Size);
  }
  else
  {
    if ( std::string::_Grow((__int64)a1, Size, 0) )
    {
      if ( a1[3] < 0x10uLL )
      {
        v8 = a1;
      }
      else
      {
        v8 = (void *)*a1;
      }
      if ( Size )
      {
        memcpy_0(v8, Src, Size);
      }
      if ( a1[3] < 0x10uLL )
      {
        v9 = a1;
      }
      else
      {
        v9 = (_QWORD *)*a1;
      }
      a1[2] = Size;
      *((_BYTE *)v9 + Size) = 0;
    }
    return a1;
  }
}
