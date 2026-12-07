/*
 * XREFs of WriteFieldObj
 * Callers:
 *     <none>
 * Callees:
 *     AccessFieldData
 *     HeapFree
 *     PushAccFieldObj
 *     ReadSystemMem
 */

__int64 __fastcall WriteFieldObj(__int64 a1, _DWORD *a2, void *a3)
{
  unsigned int v3; // esi
  _DWORD *v4; // rbx
  _DWORD *v6; // rdi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 SystemMem; // rax
  unsigned __int64 *v16; // rsi
  __int64 v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // ecx
  int v24; // ecx
  unsigned int v25; // eax
  int v26; // ecx
  _QWORD *v27; // rcx

  v3 = (unsigned int)a3;
  v4 = a2;
  if ( !(_DWORD)a3 )
  {
    v6 = a2 + 4;
    v7 = a2[4];
    a2 += 4;
    v8 = v7 & 0xF;
    if ( !v8 )
    {
      goto LABEL_7;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      goto LABEL_10;
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        return v3;
      }
    }
    else
    {
      while ( 1 )
      {
        v22 = v4[14];
        a2 = v6;
        v4[24] += v22;
        v23 = v4[25];
        ++v4[20];
        v4[25] = 0;
        v24 = v23 - 8 * v22;
        v25 = v4[20];
        v4[26] += v24;
        v26 = *v6;
        if ( v25 >= v4[15] )
        {
          *v6 = v26 + 1;
          goto LABEL_25;
        }
        *v6 = v26 - 2;
LABEL_7:
        v11 = *a2;
        if ( v4[20] >= v4[15] )
        {
          break;
        }
        *a2 = v11 + 1;
        v12 = *((_QWORD *)v4 + 4);
        if ( *(_WORD *)(v12 + 2) == 5 )
        {
          v13 = **(_QWORD **)(v12 + 32);
          if ( *(_WORD *)(v13 + 66) == 132 )
          {
            return (unsigned int)PushAccFieldObj(
                                   a1,
                                   (__int64)WriteFieldObj,
                                   **(_QWORD **)(v13 + 96) + 64LL,
                                   *(_QWORD *)(**(_QWORD **)(v13 + 96) + 96LL) + 8LL,
                                   (__int64)(v4 + 24),
                                   4u);
          }
        }
LABEL_10:
        ++*v6;
        v14 = *((_QWORD *)v4 + 5);
        if ( v14 < *((_QWORD *)v4 + 6) )
        {
          SystemMem = ReadSystemMem(v14, (unsigned int)v4[14], *((_QWORD *)v4 + 8));
        }
        else
        {
          SystemMem = 0LL;
        }
        v16 = (unsigned __int64 *)(v4 + 22);
        if ( v4[20] )
        {
          v17 = (unsigned int)v4[14];
          v18 = SystemMem >> v4[18];
          v19 = v17 + *((_QWORD *)v4 + 5);
          *v16 = v18;
          *((_QWORD *)v4 + 5) = v19;
          if ( v19 < *((_QWORD *)v4 + 6) )
          {
            SystemMem = ReadSystemMem(v19, (unsigned int)v17, *((_QWORD *)v4 + 8));
            v18 = *v16;
          }
          else
          {
            SystemMem = 0LL;
          }
        }
        else
        {
          v18 = 0LL;
        }
        v20 = v18 | *((_QWORD *)v4 + 8) & (SystemMem << v4[19]);
        v21 = *((_QWORD *)v4 + 4);
        *v16 = v20;
        v3 = AccessFieldData(a1, v21, v4 + 24, (__int64 *)v4 + 11, 0);
        if ( v3 == 32772 || v4 != *(_DWORD **)(a1 + 416) )
        {
          return v3;
        }
      }
      *a2 = v11 + 3;
    }
  }
LABEL_25:
  v27 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v27[1];
  HeapFree(v27, (DWORD)a2, a3);
  return v3;
}
