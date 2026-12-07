/*
 * XREFs of ?bAddScans@RGNMEMOBJ@@AEAAHJPEAVEDGE@@K@Z
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callees:
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     memcmp
 */

__int64 __fastcall RGNMEMOBJ::bAddScans(RGNMEMOBJ *this, int a2, struct EDGE *a3, char a4)
{
  unsigned int v8; // r8d
  unsigned int v9; // r11d
  unsigned int v10; // eax
  SIZE_T v11; // rdx
  int v13; // ebp
  _DWORD *v14; // rsi
  struct EDGE *v15; // rax
  char *v16; // r15
  _DWORD *v17; // rbx
  int v18; // ecx
  _DWORD *v19; // rbx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  unsigned __int64 v23; // rbx
  __int64 v24; // rcx
  char *v25; // rdi

  v8 = 4 * *((_DWORD *)a3 + 4) + 16;
  v9 = *(_DWORD *)(*(_QWORD *)this + 24LL);
  if ( v8 > v9 - *(_DWORD *)(*(_QWORD *)this + 48LL) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v9 )
    {
      return 0LL;
    }
    v11 = v10 + 1120;
    if ( (unsigned int)v11 < v10 || !(unsigned int)RGNOBJ::bExpand(this, v11) )
    {
      return 0LL;
    }
  }
  v13 = a4 & 2;
  v14 = *(_DWORD **)(*(_QWORD *)this + 40LL);
  v15 = *(struct EDGE **)a3;
  v16 = (char *)(v14 + 2);
  v14[2] = 0x80000000;
  v17 = v14 + 2;
  if ( v15 != a3 )
  {
    if ( v13 )
    {
      do
      {
        v18 = *((_DWORD *)v15 + 3);
        if ( *v17 >= v18 )
        {
          v19 = v17 - 1;
        }
        else
        {
          v19 = v17 + 1;
          *v19 = v18;
        }
        v20 = *((_DWORD *)v15 + 10);
        do
        {
          v15 = *(struct EDGE **)v15;
          v20 += *((_DWORD *)v15 + 10);
        }
        while ( v20 );
        v21 = *((_DWORD *)v15 + 3);
        if ( *v19 >= v21 )
        {
          v17 = v19 - 1;
        }
        else
        {
          v17 = v19 + 1;
          *v17 = v21;
        }
        v15 = *(struct EDGE **)v15;
      }
      while ( v15 != a3 );
    }
    else
    {
      do
      {
        v22 = *((_DWORD *)v15 + 3);
        if ( *v17 >= v22 )
        {
          --v17;
        }
        else
        {
          *++v17 = v22;
        }
        v15 = *(struct EDGE **)v15;
      }
      while ( v15 != a3 );
    }
  }
  v23 = (unsigned __int64)((char *)v17 - v16) >> 2;
  v24 = (unsigned int)(4 * *(v14 - 1) + 16);
  v25 = (char *)v14 - v24 - 4;
  if ( *(_DWORD *)((char *)v14 - v24) == (_DWORD)v23 && !memcmp(v25 + 16, v14 + 3, 4LL * (unsigned int)v23) )
  {
    *((_DWORD *)v25 + 3) = a2 + 1;
  }
  else
  {
    ++*(_DWORD *)(*(_QWORD *)this + 52LL);
    *(_DWORD *)(*(_QWORD *)this + 48LL) += 4 * v23 + 16;
    *(_DWORD *)v16 = a2 + 1;
    *v14 = v23;
    v14[1] = a2;
    v14[(unsigned int)v23 + 3] = v23;
    *(_QWORD *)(*(_QWORD *)this + 40LL) = (char *)v14 + (unsigned int)(4 * *v14 + 16);
  }
  return 1LL;
}
