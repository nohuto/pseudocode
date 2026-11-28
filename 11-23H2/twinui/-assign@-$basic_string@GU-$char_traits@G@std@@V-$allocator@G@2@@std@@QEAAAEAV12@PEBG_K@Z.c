/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18004957C
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800430B8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x180049214 (-InitializeExclusionList@QuietHoursService@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180231078 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180049714 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B5D8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18009C76F (memcpy_0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180229748 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

_QWORD *__fastcall std::wstring::assign(_QWORD *a1, char *Src, unsigned __int64 a3)
{
  _QWORD *v5; // rbx
  char *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  _WORD *v10; // rax

  v5 = a1;
  if ( !Src )
    goto LABEL_8;
  v6 = a1[3] >= 8uLL ? (char *)*a1 : (char *)a1;
  if ( Src < v6 )
    goto LABEL_8;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + 2 * v5[2] <= Src )
  {
LABEL_8:
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( v5[3] >= a3 )
    {
      if ( !a3 )
      {
        if ( v5[3] < 8uLL )
          v10 = v5;
        else
          v10 = (_WORD *)*v5;
        v5[2] = 0LL;
        *v10 = 0;
        return v5;
      }
    }
    else
    {
      std::wstring::_Copy(v5);
      if ( !a3 )
        return v5;
    }
    if ( v5[3] < 8uLL )
      v7 = v5;
    else
      v7 = (void *)*v5;
    memcpy_0(v7, Src, 2 * a3);
    if ( v5[3] < 8uLL )
      v8 = v5;
    else
      v8 = (_QWORD *)*v5;
    v5[2] = a3;
    *((_WORD *)v8 + a3) = 0;
    return v5;
  }
  return (_QWORD *)std::wstring::assign(v5);
}
