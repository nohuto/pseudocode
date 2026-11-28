/*
 * XREFs of WideStrToUrlEncode @ 0x18059DC60
 * Callers:
 *     UrlEncode @ 0x18059DBF4 (UrlEncode.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x180609908 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, _BYTE *a2, int a3)
{
  int v6; // esi
  void *v7; // rcx
  int v8; // edi
  LPSTR v9; // rsi
  int v10; // ecx
  LPSTR v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  LPSTR lpMultiByteStr; // [rsp+78h] [rbp+20h] BYREF

  v6 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  v8 = CTLocalAllocPolicy::Alloc(v7, 64, v6, (void **)&lpMultiByteStr);
  if ( v8 >= 0 )
  {
    cbMultiByte = v6;
    v9 = lpMultiByteStr;
    if ( WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) > 0 )
    {
      v11 = v9;
      while ( 1 )
      {
        LOBYTE(v10) = *v11;
        if ( !*v11 )
        {
LABEL_16:
          *a2 = 0;
          goto LABEL_18;
        }
        if ( (unsigned __int8)(v10 - 48) <= 0x2Au )
        {
          v12 = 0x7FFFFFE03FFLL;
          if ( _bittest64(&v12, (unsigned int)(v10 - 48)) )
            goto LABEL_12;
        }
        if ( (unsigned __int8)(v10 - 97) <= 0x19u )
          goto LABEL_12;
        if ( (_BYTE)v10 == 32 )
          break;
        if ( (unsigned int)a3 < 4 )
        {
          v8 = -2147467259;
          goto LABEL_16;
        }
        *a2 = 37;
        a2[1] = a0123456789abcd_1[(unsigned __int64)(unsigned __int8)*v11 >> 4];
        a2 += 2;
        *a2 = a0123456789abcd_1[*v11 & 0xF];
        v13 = -3;
LABEL_13:
        ++a2;
        a3 += v13;
        ++v11;
        if ( a3 <= 1 )
          goto LABEL_16;
      }
      LOBYTE(v10) = 43;
LABEL_12:
      *a2 = v10;
      v13 = -1;
      goto LABEL_13;
    }
    v8 = -2147467259;
LABEL_18:
    LocalFree(v9);
  }
  return (unsigned int)v8;
}
