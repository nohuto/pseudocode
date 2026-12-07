/*
 * XREFs of zzzEnableDwmPointerSupport
 * Callers:
 *     SetPointerMetaVisibility
 *     xxxSwitchDesktop
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzDwmStartRedirection
 * Callees:
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmHasSoftwareCursor
 *     SetPointer
 *     zzzEndDeferWinEventNotify
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall zzzEnableDwmPointerSupport(int a1, int a2)
{
  int HasSoftwareCursor; // eax
  Gre::Base *v5; // rcx
  int v6; // edi

  ++gdwDeferWinEvent;
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  GreLockPointer(*(_QWORD *)(gpDispInfo + 40LL));
  GreLockSprite(*(_QWORD *)(gpDispInfo + 40LL));
  HasSoftwareCursor = GreDwmHasSoftwareCursor(*(_QWORD *)(gpDispInfo + 40LL), 0);
  if ( !a2 || HasSoftwareCursor || a1 )
  {
    if ( HasSoftwareCursor == a1 )
    {
      v6 = 0;
    }
    else
    {
      SetPointer(0LL);
      gbForceSoftwareCursor = 0;
      v6 = 1;
    }
    GreDwmEnableSoftwareCursorRendering(v5, a1);
    if ( v6 )
    {
      gbForceSoftwareCursor = gSoftwareCursorCount > 0;
      SetPointer((CursorApiRouter *)1);
      if ( !a2 )
      {
        zzzInternalSetCursorPos(*(_DWORD *)(gpsi + 4960LL), *(_DWORD *)(gpsi + 4964LL), 2, 0);
      }
    }
  }
  GreUnlockSprite(*(_QWORD *)(gpDispInfo + 40LL));
  GreUnlockPointer(*(_QWORD *)(gpDispInfo + 40LL));
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  zzzEndDeferWinEventNotify();
}
