/*
 * XREFs of DoFormatNumber @ 0x180004218
 * Callers:
 *     GetNumberFormatWorker @ 0x18000401C (GetNumberFormatWorker.c)
 * Callees:
 *     GetNumberString @ 0x180004330 (GetNumberString.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatNumber(__int64 a1, int a2, __int16 *a3, __int64 a4, _QWORD *a5, int a6, int *a7, int a8)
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
  unsigned __int16 *v21; // r14
  int v22; // edx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  __int16 v27; // ax
  signed __int64 v28; // r14
  __int16 v29; // ax
  _WORD *v30; // rcx
  int v31; // [rsp+40h] [rbp-108h] BYREF
  __int64 v32; // [rsp+48h] [rbp-100h] BYREF
  _QWORD *v33; // [rsp+50h] [rbp-F8h]
  _BYTE v34[160]; // [rsp+60h] [rbp-E8h] BYREF

  v8 = 0;
  v33 = a5;
  v31 = 0;
  v12 = 0LL;
  if ( a6 >= 11 )
  {
    v13 = (_DWORD)a3 + 2;
    v14 = *a3;
    v32 = *a5 + 22LL;
    if ( v14 != 45 )
      v13 = (int)a3;
    NumberString = GetNumberString(a6 - 11, v13, a4, (unsigned int)&v32, a6 - 11, (__int64)&v31, (__int64)a7, a8);
    if ( NumberString )
    {
      v16 = (_WORD *)v32;
      v17 = (char *)(v32 + 2LL * (NumberString - 1));
      if ( v14 == 45 && !v31 )
      {
        if ( *(_DWORD *)(a4 + 32) )
        {
          if ( a2 && (unsigned int)GetUserOverrideString(a1, 0, 302, (unsigned int)v34, 80LL, 0) )
            v21 = (unsigned __int16 *)v34;
          else
            v21 = (unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 40) + 72LL));
          v22 = *v21;
          v12 = (char *)(v21 + 1);
        }
        else
        {
          v22 = v31;
        }
        v23 = *(_DWORD *)(a4 + 32);
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              v26 = v25 - 1;
              if ( !v26 )
                goto LABEL_26;
              if ( v26 == 1 )
              {
                *(_WORD *)v17 = 32;
                v17 += 2;
LABEL_26:
                v27 = *(_WORD *)v12;
                if ( *(_WORD *)v12 )
                {
                  v28 = v12 - v17;
                  do
                  {
                    *(_WORD *)v17 = v27;
                    v17 += 2;
                    v27 = *(_WORD *)&v17[v28];
                  }
                  while ( v27 );
                }
                goto LABEL_6;
              }
            }
            else
            {
              *--v16 = 32;
            }
          }
          v16 -= v22;
          v29 = *(_WORD *)v12;
          if ( *(_WORD *)v12 )
          {
            v30 = v16;
            do
            {
              *v30 = v29;
              v12 += 2;
              v29 = *(_WORD *)v12;
              ++v30;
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
      v18 = v33;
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
