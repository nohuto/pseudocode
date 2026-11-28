/*
 * XREFs of sub_18002195C @ 0x18002195C
 * Callers:
 *     sub_180021310 @ 0x180021310 (sub_180021310.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 * Callees:
 *     sub_180022F8C @ 0x180022F8C (sub_180022F8C.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

void __fastcall sub_18002195C(WCHAR *a1, CHAR *a2, _WORD *a3, unsigned int a4, _QWORD *a5, unsigned int *a6)
{
  _QWORD *v6; // r15
  unsigned int v7; // edi
  _WORD *v8; // rbx
  int v9; // ebp
  WCHAR *v10; // rsi
  IMAGE_DOS_HEADER *v11; // r9
  __int64 v12; // rcx
  unsigned __int16 v13; // r10
  WCHAR v14; // dx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  WCHAR v17[2]; // [rsp+48h] [rbp-60h] BYREF
  WCHAR WideCharStr[4]; // [rsp+4Ch] [rbp-5Ch] BYREF
  CHAR MultiByteStr[12]; // [rsp+54h] [rbp-54h] BYREF

  v6 = a5;
  v7 = a4;
  v8 = a3;
  v9 = (int)a2;
  v10 = a1;
  if ( a4 )
  {
    if ( *a1 )
    {
      v11 = &_ImageBase;
      while ( v7 > 1 )
      {
        v12 = *v10;
        v17[0] = *v10;
        if ( (v9 & 0x40000) == 0 || (unsigned int)sub_180022F8C(v12, a2, a3, v11) )
        {
          if ( (v9 & 0x80000) != 0
            && (v12 & 0xFF80) == 0
            && (_WORD)v12
            && ((unsigned __int16)(v12 - 32) > 0x5Fu || (v11[45805].e_res[v12 + 2] & 0x11) == 0)
            || (unsigned __int16)v12 <= 0xFFu
            && ((unsigned __int16)(v12 - 32) > 0x5Fu || (v11[45805].e_res[v12 + 2] & 9) == 0)
            || (v9 & 0x1000) != 0 && (_WORD)v12 == 37 )
          {
            if ( v7 < 4 )
              break;
            *v8 = 37;
            v8[1] = v11[53234].e_res[((unsigned __int8)v12 >> 4) + 2];
            v8[2] = v11[53234].e_res[(v12 & 0xF) + 2];
            v8 += 3;
            v7 -= 3;
          }
          else
          {
            *v8++ = v12;
            --v7;
          }
        }
        else
        {
          if ( (unsigned __int16)(v12 + 10240) > v13 || (v14 = v10[1], (unsigned __int16)(v14 + 9216) > v13) )
          {
            v15 = WideCharToMultiByte(0xFDE9u, 0, v17, 1, MultiByteStr, 6, 0LL, 0LL);
          }
          else
          {
            WideCharStr[0] = v12;
            WideCharStr[1] = v14;
            WideCharStr[2] = 0;
            v15 = WideCharToMultiByte(0xFDE9u, 0, WideCharStr, 2, MultiByteStr, 6, 0LL, 0LL);
            ++v10;
          }
          if ( v7 < v15 + 2 * v15 + 1 )
            break;
          v11 = &_ImageBase;
          if ( v15 )
          {
            a2 = MultiByteStr;
            a3 = (_WORD *)v15;
            do
            {
              v16 = (unsigned __int8)*a2;
              v7 -= 3;
              *v8 = 37;
              ++a2;
              v8[1] = a0123456789abcd_1[(unsigned __int64)v16 >> 4];
              v8[2] = a0123456789abcd_1[v16 & 0xF];
              v8 += 3;
              a3 = (_WORD *)((char *)a3 - 1);
            }
            while ( a3 );
          }
        }
        if ( !*++v10 )
          break;
      }
      v6 = a5;
    }
    *v8++ = 0;
    --v7;
  }
  *v6 = v8;
  *a6 = v7;
}
