/*
 * XREFs of PciFpbFdopRemoveNodeFromTree
 * Callers:
 *     PciFpbFdoDestroyNode
 * Callees:
 *     <none>
 */

void __fastcall PciFpbFdopRemoveNodeFromTree(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax

  v1 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v1 + 168), Executive, 0, 0, 0LL);
  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *(_QWORD *)(v3 + 24);
    if ( v4 == a1 )
    {
      if ( *(_QWORD *)(v3 + 32) == a1 )
      {
        *(_QWORD *)(v3 + 24) = 0LL;
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) = 0LL;
      }
      else
      {
        *(_QWORD *)(v3 + 24) = *(_QWORD *)(a1 + 40);
      }
    }
    else if ( v4 )
    {
      while ( 1 )
      {
        v5 = *(_QWORD *)(v4 + 40);
        if ( v5 == a1 )
        {
          break;
        }
        v4 = *(_QWORD *)(v4 + 40);
        if ( !v5 )
        {
          goto LABEL_13;
        }
      }
      if ( *(_QWORD *)(v3 + 32) == a1 )
      {
        *(_QWORD *)(v3 + 32) = v4;
      }
      *(_QWORD *)(v4 + 40) = *(_QWORD *)(a1 + 40);
    }
LABEL_13:
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
}
