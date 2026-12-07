/*
 * XREFs of HalpInterruptSwapProcessorIdentifiers
 * Callers:
 *     HalpDpReplaceControl
 * Callees:
 *     HalpInterruptEnsureLineSwapComplete
 *     HalpInterruptIsRemappingRequired
 *     HalpInterruptRestoreAllControllerState
 *     HalpInterruptUpdateLinesPostSwap
 *     HalpInterruptUpdateLocalUnitIdentifier
 *     HalpUpdateIrtDestinationId
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptSwapProcessorIdentifiers(_DWORD *BugCheckParameter3, ULONG_PTR a2, unsigned int a3)
{
  int updated; // ebp
  unsigned int v4; // r9d
  _DWORD *v7; // r8
  unsigned int v8; // edx
  __int64 v10; // rcx
  __int64 v11; // r11
  unsigned int v12; // r15d
  __int64 v13; // r12
  int *v14; // rdi
  ULONG_PTR *v15; // r14
  ULONG_PTR *v16; // rax
  _QWORD *v17; // r13
  __int64 v18; // rcx
  __int128 v19; // [rsp+30h] [rbp-68h] BYREF
  int v20; // [rsp+40h] [rbp-58h]
  __int128 v21; // [rsp+48h] [rbp-50h] BYREF
  int v22; // [rsp+58h] [rbp-40h]
  _QWORD *v24; // [rsp+B8h] [rbp+20h]

  updated = 0;
  v4 = 0;
  v20 = 0;
  v22 = 0;
  v19 = 0LL;
  v21 = 0LL;
  if ( a3 )
  {
    v7 = BugCheckParameter3;
    while ( 1 )
    {
      v8 = 0;
      if ( !(_DWORD)HalpInterruptProcessorCount )
      {
        return 3221226021LL;
      }
      while ( *(_DWORD *)(((unsigned __int64)v8 << 6) + HalpInterruptProcessorState) != *v7 )
      {
        if ( ++v8 >= (unsigned int)HalpInterruptProcessorCount )
        {
          return 3221226021LL;
        }
      }
      ++v4;
      ++v7;
      if ( v4 >= a3 )
      {
        goto LABEL_8;
      }
    }
  }
  else
  {
LABEL_8:
    if ( HalpInterruptIsRemappingRequired() )
    {
      HalpUpdateIrtDestinationId(v10, (__int64)BugCheckParameter3, v11, a3);
      v11 = a2;
    }
    v12 = 0;
    if ( a3 )
    {
      v13 = v11 - (_QWORD)BugCheckParameter3;
      v14 = BugCheckParameter3;
      do
      {
        updated = HalpInterruptUpdateLocalUnitIdentifier(
                    *v14,
                    *(int *)((char *)v14 + v13),
                    (__int64)&v21,
                    (__int64)&v19);
        if ( updated < 0 )
        {
          goto LABEL_20;
        }
        v15 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
LABEL_17:
        while ( v15 != &HalpRegisteredInterruptControllers )
        {
          v16 = v15;
          v15 = (ULONG_PTR *)*v15;
          v24 = v16 + 33;
          v17 = (_QWORD *)v16[33];
          if ( (_QWORD *)*v24 != v24 )
          {
            while ( 1 )
            {
              v18 = (__int64)v17;
              v17 = (_QWORD *)*v17;
              updated = HalpInterruptUpdateLinesPostSwap(v18, *v14, *(int *)((char *)v14 + v13), &v21, &v19);
              if ( updated < 0 )
              {
                break;
              }
              if ( v17 == v24 )
              {
                goto LABEL_17;
              }
            }
LABEL_20:
            KeBugCheckEx(0x5Cu, 0x4000uLL, HalpInterruptProcessorState, (ULONG_PTR)BugCheckParameter3, a2);
          }
        }
        ++v12;
        ++v14;
      }
      while ( v12 < a3 );
    }
    HalpInterruptEnsureLineSwapComplete();
    HalpInterruptRestoreAllControllerState();
    return (unsigned int)updated;
  }
}
