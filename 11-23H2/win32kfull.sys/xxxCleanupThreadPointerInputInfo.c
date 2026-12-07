/*
 * XREFs of xxxCleanupThreadPointerInputInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?FreeThreadPointerHookData@@YAXPEAUtagTHREADPOINTERDATA@@@Z
 *     ?UnlinkAndFreeThreadPointerData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@PEAUtagTHREADPOINTERDATA@@@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall xxxCleanupThreadPointerInputInfo(__int64 a1, __int64 a2, __int64 a3)
{
  struct tagTHREADPOINTERDATA **v4; // rbx
  struct tagTHREADPOINTERDATA *v5; // rcx
  struct tagTHREADPOINTERDATA *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8

  if ( a1 == gptiManipulationThread )
  {
    v14 = SGDGetUserSessionState(a1, a2, a3);
    CTouchProcessor::CleanupManipulationThreadData(*(_QWORD *)(v14 + 3432));
    gptiManipulationThread = 0LL;
  }
  v4 = (struct tagTHREADPOINTERDATA **)(a1 + 1136);
  v5 = *(struct tagTHREADPOINTERDATA **)(a1 + 1160);
  if ( v5 )
  {
    FreeThreadPointerHookData(v5);
    *(_QWORD *)(a1 + 1160) = 0LL;
  }
  while ( 1 )
  {
    v6 = *v4;
    if ( *v4 == (struct tagTHREADPOINTERDATA *)v4 )
    {
      break;
    }
    UnlinkAndFreeThreadPointerData((struct tagTHREADINPUTPOINTERLIST *)(a1 + 1136), v6, a3);
  }
  v9 = SGDGetUserSessionState(v5, v6, a3);
  if ( a1 == *(_QWORD *)(v9 + 16320) )
  {
    *(_QWORD *)(SGDGetUserSessionState(v8, v7, v10) + 16320) = 0LL;
    if ( *(_QWORD *)(v9 + 16192) )
    {
      *(_DWORD *)(v9 + 16328) |= 1u;
    }
  }
  if ( *(_WORD *)(SGDGetUserSessionState(v8, v7, v10) + 16288) )
  {
    if ( a1 == *(_QWORD *)(v9 + 16296) )
    {
      ForceCompletePendingPromotion(v12, v11, v13);
      xxxProcessMousePromotionQueue(v16, v15, v17);
    }
  }
}
