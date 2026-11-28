/*
 * XREFs of sub_1800234F4 @ 0x1800234F4
 * Callers:
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 * Callees:
 *     sub_180023724 @ 0x180023724 (sub_180023724.c)
 *     CharLowerW @ 0x180024490 (CharLowerW.c)
 *     sub_1800245F0 @ 0x1800245F0 (sub_1800245F0.c)
 */

__int64 __fastcall sub_1800234F4(unsigned __int16 **a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // r8
  unsigned int v6; // esi
  unsigned __int16 *v7; // rdx
  unsigned int v8; // ecx
  unsigned __int16 v9; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( **a1 )
  {
    result = sub_180023724();
    if ( !(_DWORD)result )
    {
      v5 = *a1;
      v6 = 0;
      v7 = *a1;
      v8 = 0;
      for ( result = **a1; (_WORD)result; result = *v7 )
      {
        if ( (_WORD)result == 58 )
        {
          if ( v8 > 1 )
          {
            v6 = v8;
            goto LABEL_13;
          }
          break;
        }
        if ( (result & 0xFF80) != 0 )
          break;
        v9 = (char)result;
        if ( (unsigned __int16)((char)result - 32) > 0x5Fu || (result = 1LL, (word_1802CBBA0[v9 - 32] & 5) == 0) )
          result = 0LL;
        if ( !(_DWORD)result )
          break;
        ++v7;
        ++v8;
      }
      v5 = 0LL;
LABEL_13:
      *(_QWORD *)(a2 + 8) = v5;
      if ( v5 )
      {
        v5[v6] = 0;
        CharLowerW(*(LPWSTR *)(a2 + 8));
        *a1 = (unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2LL + 2LL * v6);
        result = sub_1800245F0(*(LPCWSTR *)(a2 + 8), v6);
        *(_DWORD *)(a2 + 16) = result;
      }
      else if ( v6 )
      {
        *a1 += v6 + 1;
      }
    }
  }
  return result;
}
