/*
 * XREFs of ?EnsurePositionIsGreaterThanOrEqualToMin@CInteractionTracker@@AEAAXW4PropertyValueMask@1@@Z
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker@@QEAAXXZ
 *     ?SetMinPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 * Callees:
 *     ?SetPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@W4TrackerUpdateType@1@@Z
 *     __security_check_cookie
 */

void __fastcall CInteractionTracker::EnsurePositionIsGreaterThanOrEqualToMin(__int64 a1, char a2)
{
  int v2; // eax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h]

  if ( !*(_DWORD *)(a1 + 176) && (*(_BYTE *)(a1 + 540) & 0x20) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 88);
    v3 = *(_QWORD *)(a1 + 80);
    v4 = v2;
    if ( (a2 & 1) != 0 )
    {
      LODWORD(v3) = fmaxf(*(float *)(a1 + 80), *(float *)(a1 + 92));
    }
    if ( (a2 & 2) != 0 )
    {
      HIDWORD(v3) = fmaxf(*(float *)(a1 + 84), *(float *)(a1 + 96));
    }
    v4 = 0;
    CInteractionTracker::SetPosition(a1, (__int64)&v3, 0);
  }
}
