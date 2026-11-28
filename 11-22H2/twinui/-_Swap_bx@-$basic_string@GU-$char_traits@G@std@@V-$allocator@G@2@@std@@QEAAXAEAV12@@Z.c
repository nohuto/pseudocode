/*
 * XREFs of ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1803E8828
 * Callers:
 *     ??4?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1803E71E8 (--4-$nullable@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@G@2@$00.c)
 * Callees:
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 */

__int64 __fastcall std::wstring::_Swap_bx(char *Src, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 *v6; // rdx
  signed __int64 v7; // rdi
  __int16 v8; // cx
  __int64 v9; // rsi

  v3 = (__int64 *)Src;
  if ( *((_QWORD *)Src + 3) < 8uLL )
  {
    if ( (unsigned __int64)a2[3] >= 8 )
    {
      v9 = *a2;
      if ( *((_QWORD *)Src + 2) != -1LL )
        result = (__int64)memcpy_0(a2, Src, 2 * (*((_QWORD *)Src + 2) + 1LL));
      *v3 = v9;
    }
    else if ( Src != (char *)a2 )
    {
      v6 = (__int64 *)(Src + 16);
      if ( Src != Src + 16 )
      {
        v7 = (char *)a2 - Src;
        do
        {
          result = *(unsigned __int16 *)((char *)v3 + v7);
          v8 = *(_WORD *)v3;
          *(_WORD *)v3 = result;
          *(_WORD *)((char *)v3 + v7) = v8;
          v3 = (__int64 *)((char *)v3 + 2);
        }
        while ( v3 != v6 );
      }
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    if ( (unsigned __int64)a2[3] < 8 )
    {
      if ( a2[2] != -1 )
        result = (__int64)memcpy_0(Src, a2, 2 * (a2[2] + 1));
    }
    else
    {
      result = *a2;
      *(_QWORD *)Src = *a2;
    }
    *a2 = v4;
  }
  return result;
}
