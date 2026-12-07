/*
 * XREFs of TopologyPUChorus
 * Callers:
 *     <none>
 * Callees:
 *     PropertyGetProcessControlRange
 */

__int64 __fastcall TopologyPUChorus(__int64 a1, __int64 a2, __int64 a3)
{
  int ProcessControlRange; // ebx
  int *Pool2; // rax
  int *v8; // rdi
  int *v9; // r15

  *(_DWORD *)(a3 + 76) = 20;
  *(_QWORD *)(a3 + 8) = &KSNODETYPE_CHORUS;
  ProcessControlRange = -1073741670;
  *(_QWORD *)(a3 + 16) = &KSNODETYPE_CHORUS;
  if ( (*(_DWORD *)(a2 + 76) & 0xE) != 0 )
  {
    Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'AbxE');
    v8 = Pool2;
    if ( Pool2 )
    {
      if ( (v9 = Pool2 + 5, (*(_DWORD *)(a2 + 76) & 2) != 0)
        && (ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 2LL, 1, 655, v9), ProcessControlRange < 0)
        || (*(_DWORD *)(a2 + 76) & 4) != 0
        && (ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 3LL, 2, 256, v9 + 5), ProcessControlRange < 0)
        || (*(_DWORD *)(a2 + 76) & 8) != 0
        && (ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 4LL, 2, 1, v9 + 10), ProcessControlRange < 0)
        || (ProcessControlRange = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v8, ExFreePool),
            ProcessControlRange < 0) )
      {
        ExFreePool(v8);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)ProcessControlRange;
}
