/*
 * XREFs of ParseLoad
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIApplyNamespaceOverride
 *     HeapFree
 *     NewObjOwner
 *     PushCall
 *     PushScope
 */

__int64 __fastcall ParseLoad(_QWORD *a1, __int64 a2, void *a3)
{
  int *v3; // rdi
  int v6; // ecx
  unsigned int v7; // ebx
  int *v8; // rdx
  bool v9; // zf
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  int v12; // eax

  v3 = (int *)(a2 + 16);
  v6 = *(_DWORD *)(a2 + 16);
  v7 = (unsigned int)a3;
  v8 = (int *)(a2 + 16);
  switch ( v6 & 0xF )
  {
    case 0:
      *v3 = v6 + 1;
      v7 = NewObjOwner(gpheapGlobal, (_EX_RUNDOWN_REF **)(a2 + 40));
      if ( v7 )
      {
        v12 = *v3;
        *(_QWORD *)(a2 + 40) = 0LL;
        *v3 = (v12 | 0x10000) + 2;
        return v7;
      }
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))ghLoadTable)(18LL, 1LL, a1);
      if ( v7 == 259 )
      {
        return 32772;
      }
LABEL_20:
      ++*v3;
      if ( !a1[12] )
      {
        v7 = PushCall(a1, 0LL, (__int64)(a1 + 16));
      }
      if ( !v7 )
      {
        qword_140089580 = *(_QWORD *)(a2 + 56) + 36LL;
        qword_140089588 = *(_QWORD *)(a2 + 56) + *(unsigned int *)(*(_QWORD *)(a2 + 56) + 4LL);
        return (unsigned int)PushScope(
                               a1,
                               *(_QWORD *)(a2 + 56) + 36LL,
                               *(_QWORD *)(a2 + 56) + *(unsigned int *)(*(_QWORD *)(a2 + 56) + 4LL),
                               a1[15],
                               *(_QWORD *)(a2 + 32),
                               *(_QWORD *)(a2 + 40),
                               (__int64)gpheapGlobal,
                               (__int64)(a1 + 16));
      }
      return v7;
    case 1:
      goto LABEL_20;
    case 2:
      *v3 = v6 + 1;
      if ( (int)a3 >= 0 )
      {
        AMLIApplyNamespaceOverride();
      }
      else
      {
        *v3 = (v6 + 1) | 0x10000;
      }
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))ghLoadTable)(18LL, 2LL, a1);
      if ( v7 != 259 )
      {
        v8 = (int *)(a2 + 16);
LABEL_12:
        v9 = (++*v3 & 0x10000) == 0;
        v3 = v8;
        v10 = *(_QWORD *)(a2 + 48);
        if ( v9 )
        {
          *(_WORD *)(v10 + 2) = 15;
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = *(_QWORD *)(a2 + 40);
        }
        else
        {
          *(_WORD *)(v10 + 2) = 1;
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = 0LL;
        }
        goto LABEL_15;
      }
      return 32772;
    case 3:
      goto LABEL_12;
    case 4:
LABEL_15:
      ++*v3;
      v11 = (_QWORD *)a1[52];
      a1[52] = v11[1];
      HeapFree(v11, (DWORD)v8, a3);
      break;
  }
  return v7;
}
