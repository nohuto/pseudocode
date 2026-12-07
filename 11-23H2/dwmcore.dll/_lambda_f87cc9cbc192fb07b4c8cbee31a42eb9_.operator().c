/*
 * XREFs of _lambda_f87cc9cbc192fb07b4c8cbee31a42eb9_::operator()
 * Callers:
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 * Callees:
 *     ?BoundaryFromValue@CInteractionTracker@@QEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?RestoreSupportedInteractionsWithBoundaries@CChainingHelper@@QEAAXW4ScrollAxis@@W4Boundary@@_N2@Z
 *     ?ShouldChainAllForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@@Z
 *     ?ShouldChainForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@_N@Z
 */

__int64 __fastcall lambda_f87cc9cbc192fb07b4c8cbee31a42eb9_::operator()(__int64 a1, int a2)
{
  __int64 v3; // rbp
  _DWORD *v4; // rdi
  float CurrentValue; // xmm0_4
  __int64 v6; // rcx
  char ShouldChainAllForAxis; // bl
  __int64 v8; // rcx
  __int64 v9; // r10
  int v10; // eax
  char v11; // r11
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx

  v3 = a2;
  v4 = **(_DWORD ***)a1;
  CurrentValue = CInteractionTracker::GetCurrentValue((__int64)v4, a2);
  ShouldChainAllForAxis = CInteractionTracker::ShouldChainAllForAxis(v6, v3, **(_QWORD **)(a1 + 16));
  CInteractionTracker::ShouldChainForAxis(v8, v3, v9, 1u);
  v10 = CInteractionTracker::BoundaryFromValue(v4, CurrentValue, v3);
  result = CChainingHelper::RestoreSupportedInteractionsWithBoundaries(
             *(_QWORD *)(a1 + 8),
             v3,
             v10,
             v11,
             ShouldChainAllForAxis);
  v13 = *(_QWORD *)(a1 + 8);
  v14 = 3 * v3;
  *(_BYTE *)(v13 + 4 * v14) &= 0xFAu;
  *(_DWORD *)(v13 + 4 * v14 + 8) = 0;
  *(_BYTE *)(v13 + 36) |= 2u;
  return result;
}
