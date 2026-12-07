/*
 * XREFs of ReadFieldObj
 * Callers:
 *     <none>
 * Callees:
 *     AccessFieldData
 *     HeapFree
 *     PushAccFieldObj
 *     WriteSystemMem
 */

__int64 __fastcall ReadFieldObj(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v3; // ebp
  __int64 v4; // rbx
  _DWORD *v6; // rdi
  _DWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rax
  bool v13; // cf
  unsigned int v14; // ecx
  __int64 v15; // r9
  __int64 v16; // rax
  int v17; // r10d
  unsigned int v18; // r9d
  __int64 v19; // r8
  unsigned int v20; // ecx
  int v21; // ecx
  int v22; // eax
  int v23; // ecx
  unsigned int v24; // eax
  _QWORD *v25; // rcx

  v3 = (unsigned int)a3;
  v4 = a2;
  if ( !(_DWORD)a3 )
  {
    v6 = (_DWORD *)(a2 + 16);
    v7 = (_DWORD *)(a2 + 16);
    switch ( *(_DWORD *)(a2 + 16) & 0xF )
    {
      case 0:
        goto LABEL_7;
      case 1:
        goto LABEL_10;
      case 2:
        while ( 1 )
        {
          if ( *(_DWORD *)(v4 + 80) )
          {
            v11 = *(_DWORD *)(v4 + 76);
            v12 = 1LL << v11;
            v13 = v11 < 0x40;
            v14 = *(_DWORD *)(v4 + 72);
            v15 = v12 & -(__int64)v13;
            v16 = v14 < 0x40 ? *(_QWORD *)(v4 + 88) << v14 : 0LL;
            WriteSystemMem(
              *(_QWORD *)(v4 + 40),
              *(unsigned int *)(v4 + 56),
              v16 & *(_QWORD *)(v4 + 64),
              (v15 - 1) << v14);
            *(_QWORD *)(v4 + 40) += *(unsigned int *)(v4 + 56);
            if ( *(_QWORD *)(v4 + 40) >= *(_QWORD *)(v4 + 48) )
            {
              ++*v6;
              goto LABEL_25;
            }
          }
          v17 = *(_DWORD *)(v4 + 76);
          v18 = *(_DWORD *)(v4 + 72);
          v19 = *(_QWORD *)(v4 + 88) >> v17;
          v20 = *(_DWORD *)(v4 + 104);
          *(_QWORD *)(v4 + 88) = v19;
          if ( v20 < v18 )
          {
            v19 &= ((1LL << v20) & -(__int64)(v20 < 0x40)) - 1;
            *(_QWORD *)(v4 + 88) = v19;
          }
          WriteSystemMem(
            *(_QWORD *)(v4 + 40),
            *(unsigned int *)(v4 + 56),
            v19,
            (((1LL << v18) & -(__int64)(v18 < 0x40)) - 1) >> v17);
          v21 = *(_DWORD *)(v4 + 100);
          v22 = *(_DWORD *)(v4 + 56);
          *(_DWORD *)(v4 + 96) += v22;
          ++*(_DWORD *)(v4 + 80);
          *(_DWORD *)(v4 + 100) = 0;
          LODWORD(a2) = *v6;
          v23 = v21 - 8 * v22;
          v24 = *(_DWORD *)(v4 + 80);
          *(_DWORD *)(v4 + 104) += v23;
          v7 = v6;
          if ( v24 >= *(_DWORD *)(v4 + 60) )
          {
            *v6 = a2 + 1;
            goto LABEL_25;
          }
          *v6 = a2 - 2;
LABEL_7:
          LODWORD(a2) = *v7;
          if ( *(_DWORD *)(v4 + 80) >= *(_DWORD *)(v4 + 60) )
          {
            break;
          }
          *v7 = a2 + 1;
          v8 = *(_QWORD *)(v4 + 32);
          if ( *(_WORD *)(v8 + 2) == 5 )
          {
            v9 = **(_QWORD **)(v8 + 32);
            if ( *(_WORD *)(v9 + 66) == 132 )
            {
              return (unsigned int)PushAccFieldObj(
                                     a1,
                                     (__int64)WriteFieldObj,
                                     **(_QWORD **)(v9 + 96) + 64LL,
                                     *(_QWORD *)(**(_QWORD **)(v9 + 96) + 96LL) + 8LL,
                                     v4 + 96,
                                     4u);
            }
          }
LABEL_10:
          v10 = *(_QWORD *)(v4 + 32);
          ++*v6;
          v3 = AccessFieldData(a1, v10, (unsigned int *)(v4 + 96), (__int64 *)(v4 + 88), 1);
          if ( v3 || v4 != *(_QWORD *)(a1 + 416) )
          {
            return v3;
          }
        }
        *v7 = a2 + 3;
        break;
      case 3:
        break;
      default:
        return v3;
    }
  }
LABEL_25:
  v25 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v25[1];
  HeapFree(v25, a2, a3);
  return v3;
}
