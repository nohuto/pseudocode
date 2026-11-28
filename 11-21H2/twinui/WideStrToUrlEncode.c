/*
 * XREFs of WideStrToUrlEncode @ 0x1803F30D8
 * Callers:
 *     UrlEncode @ 0x1803F3074 (UrlEncode.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180068B98 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, _BYTE *a2)
{
  int v4; // ebp
  int v5; // esi
  void *v6; // rcx
  int v7; // edi
  LPSTR v8; // rsi
  int v9; // ecx
  LPSTR v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  LPSTR lpMultiByteStr; // [rsp+78h] [rbp+20h] BYREF

  v4 = 2084;
  v5 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  v7 = CTLocalAllocPolicy::Alloc(v6, 64, v5, (void **)&lpMultiByteStr);
  if ( v7 >= 0 )
  {
    cbMultiByte = v5;
    v8 = lpMultiByteStr;
    if ( WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) > 0 )
    {
      v10 = v8;
      while ( 1 )
      {
        LOBYTE(v9) = *v10;
        if ( !*v10 )
        {
LABEL_16:
          *a2 = 0;
          goto LABEL_18;
        }
        if ( (unsigned __int8)(v9 - 48) <= 0x2Au )
        {
          v11 = 0x7FFFFFE03FFLL;
          if ( _bittest64(&v11, (unsigned int)(v9 - 48)) )
            goto LABEL_12;
        }
        if ( (unsigned __int8)(v9 - 97) <= 0x19u )
          goto LABEL_12;
        if ( (_BYTE)v9 == 32 )
          break;
        if ( (unsigned int)v4 < 4 )
        {
          v7 = -2147467259;
          goto LABEL_16;
        }
        *a2 = 37;
        a2[1] = a0123456789abcd_0[(unsigned __int64)(unsigned __int8)*v10 >> 4];
        a2 += 2;
        *a2 = a0123456789abcd_0[*v10 & 0xF];
        v12 = -3;
LABEL_13:
        v4 += v12;
        ++v10;
        ++a2;
        if ( v4 <= 1 )
          goto LABEL_16;
      }
      LOBYTE(v9) = 43;
LABEL_12:
      *a2 = v9;
      v12 = -1;
      goto LABEL_13;
    }
    v7 = -2147467259;
LABEL_18:
    LocalFree(v8);
  }
  return (unsigned int)v7;
}
