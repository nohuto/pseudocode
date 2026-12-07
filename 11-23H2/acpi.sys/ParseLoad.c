/*
 * XREFs of ParseLoad
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AMLIApplyNamespaceOverride
 *     HeapFree
 *     NewObjOwner
 *     PushCall
 *     PushScope
 */

__int64 __fastcall ParseLoad(_QWORD *a1, __int64 a2, void *a3)
{
  int v4; // ecx
  unsigned int v5; // edi
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  int v9; // eax

  v4 = *(_DWORD *)(a2 + 16);
  v5 = (unsigned int)a3;
  if ( (v4 & 0xF) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0xF) != 1 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0xF) != 2 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 0xF) != 3 )
        {
          if ( (*(_DWORD *)(a2 + 16) & 0xF) != 4 )
          {
            return v5;
          }
          goto LABEL_14;
        }
LABEL_11:
        ++*(_DWORD *)(a2 + 16);
        v7 = *(_QWORD *)(a2 + 48);
        if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
        {
          *(_WORD *)(v7 + 2) = 1;
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = 0LL;
        }
        else
        {
          *(_WORD *)(v7 + 2) = 15;
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = *(_QWORD *)(a2 + 40);
        }
LABEL_14:
        ++*(_DWORD *)(a2 + 16);
        v8 = (_QWORD *)a1[52];
        a1[52] = v8[1];
        HeapFree(v8, a2, a3);
        return v5;
      }
      *(_DWORD *)(a2 + 16) = v4 + 1;
      if ( (int)a3 >= 0 )
      {
        AMLIApplyNamespaceOverride();
      }
      else
      {
        *(_DWORD *)(a2 + 16) = (v4 + 1) | 0x10000;
      }
      v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))ghLoadTable)(18LL, 2LL, a1);
      if ( v5 != 259 )
      {
        goto LABEL_11;
      }
      return 32772;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 16) = v4 + 1;
    v5 = NewObjOwner(gpheapGlobal, (_EX_RUNDOWN_REF **)(a2 + 40));
    if ( v5 )
    {
      v9 = *(_DWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 40) = 0LL;
      *(_DWORD *)(a2 + 16) = (v9 | 0x10000) + 2;
      return v5;
    }
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))ghLoadTable)(18LL, 1LL, a1);
    if ( v5 == 259 )
    {
      return 32772;
    }
  }
  ++*(_DWORD *)(a2 + 16);
  if ( !a1[12] )
  {
    v5 = PushCall((__int64)a1, 0LL, (__int64)(a1 + 16));
  }
  if ( !v5 )
  {
    qword_1C006F850 = *(_QWORD *)(a2 + 56) + 36LL;
    qword_1C006F858 = *(_QWORD *)(a2 + 56) + *(unsigned int *)(*(_QWORD *)(a2 + 56) + 4LL);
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
  return v5;
}
