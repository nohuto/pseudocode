/*
 * XREFs of DoFormatNumber @ 0x18007EA90
 * Callers:
 *     GetNumberFormatWorker @ 0x18007E954 (GetNumberFormatWorker.c)
 * Callees:
 *     GetUserOverrideString @ 0x180051520 (GetUserOverrideString.c)
 *     GetNumberString @ 0x18007EBA8 (GetNumberString.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatNumber(_QWORD *a1, int a2, __int16 *a3, __int64 a4, _QWORD *a5, int a6, int *a7, int a8)
{
  int v8; // edi
  char *v12; // r14
  int v13; // edx
  __int16 v14; // r12
  int NumberString; // eax
  _WORD *v16; // rsi
  char *v17; // rbx
  _QWORD *v18; // rax
  int v20; // ecx
  int v21; // eax
  unsigned __int16 *v22; // r14
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  __int16 v26; // ax
  signed __int64 v27; // r14
  __int16 v28; // ax
  _WORD *v29; // rcx
  int v30; // [rsp+40h] [rbp-108h] BYREF
  __int64 v31; // [rsp+48h] [rbp-100h] BYREF
  _QWORD *v32; // [rsp+50h] [rbp-F8h]
  _WORD v33[80]; // [rsp+60h] [rbp-E8h] BYREF

  v8 = 0;
  v32 = a5;
  v30 = 0;
  v12 = 0LL;
  if ( a6 >= 11 )
  {
    v13 = (_DWORD)a3 + 2;
    v14 = *a3;
    v31 = *a5 + 22LL;
    if ( v14 != 45 )
      v13 = (int)a3;
    NumberString = GetNumberString(a6 - 11, v13, a4, (unsigned int)&v31, a6 - 11, (__int64)&v30, (__int64)a7, a8);
    if ( NumberString )
    {
      v16 = (_WORD *)v31;
      v17 = (char *)(v31 + 2LL * (NumberString - 1));
      if ( v14 == 45 && !v30 )
      {
        v21 = *(_DWORD *)(a4 + 32);
        if ( v21 )
        {
          if ( a2 && (unsigned int)GetUserOverrideString(a1, 0LL, 302LL, v33, 0x50uLL, 0) )
            v22 = v33;
          else
            v22 = (unsigned __int16 *)(a1[6] + 2LL * *(unsigned int *)(a1[5] + 72LL));
          v23 = *v22;
          v12 = (char *)(v22 + 1);
          v21 = *(_DWORD *)(a4 + 32);
        }
        else
        {
          v23 = v30;
        }
        if ( v21 )
        {
          v24 = v21 - 2;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( !v25 )
              goto LABEL_25;
            if ( v25 == 1 )
            {
              *(_WORD *)v17 = 32;
              v17 += 2;
LABEL_25:
              v26 = *(_WORD *)v12;
              if ( *(_WORD *)v12 )
              {
                v27 = v12 - v17;
                do
                {
                  *(_WORD *)v17 = v26;
                  v17 += 2;
                  v26 = *(_WORD *)&v17[v27];
                }
                while ( v26 );
              }
              goto LABEL_6;
            }
          }
          else
          {
            *--v16 = 32;
          }
          v16 -= v23;
          v28 = *(_WORD *)v12;
          if ( *(_WORD *)v12 )
          {
            v29 = v16;
            do
            {
              *v29 = v28;
              v12 += 2;
              v28 = *(_WORD *)v12;
              ++v29;
            }
            while ( *(_WORD *)v12 );
          }
          goto LABEL_6;
        }
        *--v16 = 40;
        *(_WORD *)v17 = 41;
        v17 += 2;
      }
LABEL_6:
      v18 = v32;
      *(_WORD *)v17 = 0;
      *v18 = v16;
      return (unsigned int)((v17 - (char *)v16) >> 1) + 1;
    }
    v20 = *a7;
    if ( *a7 > 0 )
    {
      if ( v20 + 11 > v20 )
        v8 = v20 + 11;
      *a7 = v8;
    }
  }
  return 0LL;
}
