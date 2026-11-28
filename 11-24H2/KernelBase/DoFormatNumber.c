/*
 * XREFs of DoFormatNumber @ 0x1800C4148
 * Callers:
 *     GetNumberFormatWorker @ 0x1800C4390 (GetNumberFormatWorker.c)
 * Callees:
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     GetNumberString @ 0x1800C49A0 (GetNumberString.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatNumber(_QWORD *a1, int a2, _WORD *a3, __int64 a4, char **a5, int a6, int *a7, int a8)
{
  int v8; // edi
  int v11; // r10d
  char *v13; // r14
  bool v14; // zf
  int v15; // r15d
  int NumberString; // eax
  char *v17; // rsi
  char *v18; // rbx
  char **v19; // rax
  int v21; // ecx
  __int64 v22; // rdx
  unsigned __int16 *v23; // r14
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  __int16 v28; // ax
  char *v29; // rcx
  __int16 v30; // ax
  signed __int64 v31; // r14
  int v32; // [rsp+40h] [rbp-108h] BYREF
  __int64 v33; // [rsp+48h] [rbp-100h] BYREF
  char **v34; // [rsp+50h] [rbp-F8h]
  _WORD v35[80]; // [rsp+60h] [rbp-E8h] BYREF

  v8 = 0;
  v34 = a5;
  v11 = (int)a3;
  v32 = 0;
  v13 = 0LL;
  if ( a6 >= 11 )
  {
    v14 = *a3 == 45;
    v33 = (__int64)(*a5 + 22);
    if ( v14 )
    {
      v11 = (_DWORD)a3 + 2;
      v15 = 1;
    }
    else
    {
      v15 = 0;
    }
    NumberString = GetNumberString(a6 - 11, v11, a4, (unsigned int)&v33, a6 - 11, (__int64)&v32, (__int64)a7, a8);
    if ( NumberString )
    {
      v17 = (char *)v33;
      v18 = (char *)(v33 + 2LL * (NumberString - 1));
      if ( v32 || !v15 )
        goto LABEL_7;
      v22 = 0LL;
      if ( *(_DWORD *)(a4 + 32) )
      {
        if ( a2 && (unsigned int)GetUserOverrideString(a1, 0LL, (char *)0x12E, v35, 0x50uLL, 0) )
          v23 = v35;
        else
          v23 = (unsigned __int16 *)(a1[6] + 2LL * *(unsigned int *)(a1[5] + 72LL));
        v22 = *v23;
        v13 = (char *)(v23 + 1);
      }
      v24 = *(_DWORD *)(a4 + 32);
      if ( !v24 )
      {
        v17 -= 2;
        *(_WORD *)v17 = 40;
        *(_WORD *)v18 = 41;
        v18 += 2;
LABEL_7:
        v19 = v34;
        *(_WORD *)v18 = 0;
        *v19 = v17;
        return (unsigned int)((v18 - v17) >> 1) + 1;
      }
      v25 = v24 - 1;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            if ( v27 != 1 )
              goto LABEL_21;
            *(_WORD *)v18 = 32;
            v18 += 2;
          }
          v30 = *(_WORD *)v13;
          if ( *(_WORD *)v13 )
          {
            v31 = v13 - v18;
            do
            {
              *(_WORD *)v18 = v30;
              v18 += 2;
              v30 = *(_WORD *)&v18[v31];
            }
            while ( v30 );
          }
          goto LABEL_7;
        }
        v17 -= 2;
        *(_WORD *)v17 = 32;
      }
LABEL_21:
      v17 -= 2 * v22;
      v28 = *(_WORD *)v13;
      if ( *(_WORD *)v13 )
      {
        v29 = v17;
        do
        {
          *(_WORD *)v29 = v28;
          v13 += 2;
          v28 = *(_WORD *)v13;
          v29 += 2;
        }
        while ( *(_WORD *)v13 );
      }
      goto LABEL_7;
    }
    v21 = *a7;
    if ( *a7 > 0 )
    {
      if ( v21 + 11 > v21 )
        v8 = v21 + 11;
      *a7 = v8;
    }
  }
  return 0LL;
}
