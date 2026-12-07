/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z
 * Callers:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z
 *     memcpy_0
 */

_QWORD *__fastcall std::wstring::_Copy(__int64 *Src, unsigned __int64 a2, __int64 a3)
{
  __int64 *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // r14
  _QWORD *result; // rax
  const void *v11; // rdx

  v4 = Src;
  v5 = a2 | 7;
  if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v5 = a2;
  }
  else
  {
    v6 = Src[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
      {
        v5 = 0x7FFFFFFFFFFFFFFELL;
      }
    }
  }
  v8 = (__int64 *)std::_Allocate<unsigned short>(v5 + 1, 0LL);
  v9 = v8;
  if ( a3 )
  {
    if ( (unsigned __int64)v4[3] < 8 )
    {
      v11 = v4;
    }
    else
    {
      v11 = (const void *)*v4;
    }
    memcpy_0(v8, v11, 2 * a3);
  }
  if ( (unsigned __int64)v4[3] >= 8 )
  {
    operator delete(*v4);
  }
  result = v4 + 2;
  *v4 = (__int64)v9;
  v4[3] = v5;
  if ( v5 >= 8 )
  {
    v4 = v9;
  }
  *result = a3;
  *((_WORD *)v4 + a3) = 0;
  return result;
}
