/*
 * XREFs of ParseModeCap
 * Callers:
 *     ParseFreqRangeValue
 *     ParseResolutionKeyName
 * Callees:
 *     ?xwtol@@YAKPEBG@Z
 *     __security_check_cookie
 *     xwcschr
 */

char __fastcall ParseModeCap(unsigned __int64 a1, char a2, _DWORD *a3, int *a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *v6; // r11
  int v7; // esi
  int v9; // eax
  int v10; // ecx
  int v13; // r8d
  unsigned int v14; // edi
  _WORD *v15; // rax
  const unsigned __int16 *v16; // r10
  _WORD *v17; // rbx
  int v18; // r9d
  __int64 v19; // rax
  int v20; // ecx
  unsigned int v22; // ebx
  _WORD *v23; // rax
  unsigned __int64 v24; // r10
  _WORD *v25; // rdi
  _WORD *v26; // rax
  const unsigned __int16 *v27; // r10
  int v28; // eax
  __int64 v29; // r9
  int v30; // r9d
  __int64 v31; // rax
  int v32; // [rsp+20h] [rbp-20h]
  int v33; // [rsp+24h] [rbp-1Ch]
  int v34; // [rsp+28h] [rbp-18h]
  int v35; // [rsp+2Ch] [rbp-14h]

  v6 = a6;
  v7 = -1;
  v32 = 0;
  v33 = -1;
  v9 = 0;
  v34 = 0;
  v10 = -1;
  v35 = -1;
  v13 = 0;
  if ( a2 )
  {
    v22 = 0;
    if ( a1 )
    {
      do
      {
        if ( v22 >= 4 )
        {
          break;
        }
        v23 = (_WORD *)xwcschr(a1, 44);
        v25 = v23;
        if ( v23 )
        {
          *v23 = 0;
        }
        v26 = (_WORD *)xwcschr(v24, 45);
        if ( v26 )
        {
          *v26 = 0;
          v28 = xwtol(v27);
          v27 = (const unsigned __int16 *)(v29 + 2);
        }
        else
        {
          v28 = 0;
        }
        *(&v32 + v22) = v28;
        v30 = xwtol(v27);
        a1 = (unsigned __int64)(v25 + 1);
        v31 = v22 + 1;
        v22 += 2;
        *(&v32 + v31) = v30;
      }
      while ( v25 );
      v10 = v35;
      v9 = v34;
      v7 = v33;
      v13 = v32;
    }
    if ( a3 )
    {
      *a3 = v9;
    }
    if ( a4 )
    {
      *a4 = v10;
    }
    if ( a5 )
    {
      *a5 = 1000 * v13;
    }
    if ( v6 )
    {
      *v6 = 1000 * v7;
    }
    return 1;
  }
  v14 = 0;
  if ( a1 )
  {
    do
    {
      if ( v14 >= 4 )
      {
        break;
      }
      v15 = (_WORD *)xwcschr(a1, 44);
      v17 = v15;
      if ( v15 )
      {
        *v15 = 0;
      }
      v18 = xwtol(v16);
      a1 = (unsigned __int64)(v17 + 1);
      v19 = v14++;
      *(&v32 + v19) = v18;
    }
    while ( v17 );
    if ( v32 )
    {
      v20 = v33;
      if ( v33 != -1 )
      {
        if ( a3 )
        {
          *a3 = v32;
        }
        if ( a4 )
        {
          *a4 = v20;
        }
        if ( a5 )
        {
          *a5 = v34;
        }
        if ( v6 )
        {
          *v6 = 0;
        }
        return 1;
      }
    }
  }
  return 0;
}
