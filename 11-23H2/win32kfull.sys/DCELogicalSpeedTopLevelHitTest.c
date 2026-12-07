/*
 * XREFs of DCELogicalSpeedTopLevelHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     IsWindowUnderActiveLockScreen
 *     PtInRect
 */

struct tagWND *__fastcall DCELogicalSpeedTopLevelHitTest(POINT *a1, unsigned int a2)
{
  __int64 v4; // rbx
  struct tagWND *i; // rbx
  __int64 v7; // rcx
  POINT pt; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL);
  if ( !v4 )
  {
    return 0LL;
  }
  for ( i = *(struct tagWND **)(v4 + 112); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
  {
    pt = *a1;
    if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0x10) != 0
      && !(unsigned int)GetWindowCloakState(i)
      && !(unsigned int)IsWindowUnderActiveLockScreen((__int64)i) )
    {
      if ( (((unsigned __int16)(a2 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*((_QWORD *)i + 5) + 288LL) >> 8)) & 0x1FF) != 0 )
      {
        LogicalToPhysicalDPIPoint((__int64)&pt, (__int64)&pt, a2, 0LL);
        PhysicalToLogicalDPIPoint((__int64)&pt, (__int64)&pt, *(unsigned int *)(*((_QWORD *)i + 5) + 288LL), 0LL);
      }
      if ( PtInRect((const RECT *)(*((_QWORD *)i + 5) + 88LL), pt) )
      {
        if ( !tagWND::PtOutsideClipRgnOrMaxClip(i, &pt) )
        {
          v7 = *((_QWORD *)i + 5);
          if ( (*(_BYTE *)(v7 + 26) & 8) == 0 || (*(_DWORD *)(v7 + 232) & 2) != 0 || DCELayerHitTest(i, pt) )
          {
            break;
          }
        }
      }
    }
  }
  return i;
}
