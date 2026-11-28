/*
 * XREFs of ?_GetMaxCount@CCategoryEnum@@AEAAHXZ @ 0x1802FDC28
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802FDD50 (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

__int64 __fastcall CCategoryEnum::_GetMaxCount(CCategoryEnum *this)
{
  __int64 result; // rax
  int *v3; // rax
  int v4; // ecx
  INT_PTR v5; // rdi
  __int64 v6; // rsi
  unsigned int *v7; // rcx

  result = *((unsigned int *)this + 25);
  if ( (_DWORD)result == -1 )
  {
    v3 = (int *)*((_QWORD *)this + 20);
    if ( v3 )
    {
      v4 = *v3;
      result = 0xFFFFFFFFLL;
      if ( v4 > 0 )
      {
        v5 = 0LL;
        v6 = (unsigned int)v4;
        do
        {
          v7 = (unsigned int *)*((_QWORD *)DPA_GetPtr(*((HDPA *)this + 20), v5) + 2);
          if ( v7 )
            result = *v7;
          else
            result = 0LL;
          if ( (int)result <= *((_DWORD *)this + 25) )
            result = *((unsigned int *)this + 25);
          else
            *((_DWORD *)this + 25) = result;
          ++v5;
          --v6;
        }
        while ( v6 );
      }
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
