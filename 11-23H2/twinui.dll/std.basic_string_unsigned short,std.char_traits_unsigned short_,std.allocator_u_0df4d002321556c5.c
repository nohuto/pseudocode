/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 *     ?InitializeExclusionList@QuietHoursService@@AEAAXXZ
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     memcpy_0
 */

__int64 *__fastcall std::wstring::assign(__int64 *a1, char *Src, unsigned __int64 a3)
{
  __int64 *v5; // rbx
  char *v6; // rax
  void *v7; // rcx
  __int64 v8; // rax
  __int64 v10; // rax
  _WORD *v11; // rax

  v5 = a1;
  if ( !Src )
  {
    goto LABEL_8;
  }
  v6 = (unsigned __int64)a1[3] >= 8 ? (char *)*a1 : (char *)a1;
  if ( Src < v6 )
  {
    goto LABEL_8;
  }
  if ( (unsigned __int64)a1[3] >= 8 )
  {
    a1 = (__int64 *)*a1;
  }
  if ( (char *)a1 + 2 * v5[2] <= Src )
  {
LABEL_8:
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlength_error("string too long");
    }
    if ( v5[3] >= a3 )
    {
      if ( !a3 )
      {
        if ( (unsigned __int64)v5[3] < 8 )
        {
          v11 = v5;
        }
        else
        {
          v11 = (_WORD *)*v5;
        }
        v5[2] = 0LL;
        *v11 = 0;
        return v5;
      }
    }
    else
    {
      std::wstring::_Copy(v5, a3, v5[2]);
      if ( !a3 )
      {
        return v5;
      }
    }
    if ( (unsigned __int64)v5[3] < 8 )
    {
      v7 = v5;
    }
    else
    {
      v7 = (void *)*v5;
    }
    memcpy_0(v7, Src, 2 * a3);
    if ( (unsigned __int64)v5[3] < 8 )
    {
      v8 = (__int64)v5;
    }
    else
    {
      v8 = *v5;
    }
    v5[2] = a3;
    *(_WORD *)(v8 + 2 * a3) = 0;
    return v5;
  }
  if ( (unsigned __int64)v5[3] < 8 )
  {
    v10 = (__int64)v5;
  }
  else
  {
    v10 = *v5;
  }
  return std::wstring::assign(v5, v5, (__int64)&Src[-v10] >> 1, a3);
}
