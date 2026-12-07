/*
 * XREFs of zzzCalcStartCursorHide
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4_PROCESS_INIT_HINT@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxGetInputEvent
 *     xxxRealInternalGetMessage
 *     zzzShowStartGlass
 *     zzzWakeInputIdle
 * Callees:
 *     ?IsProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NPEAU_EPROCESS@@@Z
 *     ?IsSessionGlobalsAreaAllocated@Umfd@Gre@@YA_NXZ
 *     zzzUpdateCursorImage
 */

void __fastcall zzzCalcStartCursorHide(__int64 a1, int a2)
{
  ULONG64 v4; // rdi
  struct _W32PROCESS **v5; // r8
  struct _W32PROCESS *v6; // rcx
  unsigned int *v7; // r11
  int v8; // edx
  unsigned int v9; // r9d
  struct _W32PROCESS **v10; // r10
  struct _EPROCESS *v11; // rsi
  struct _W32PROCESS *i; // rax

  v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( a1 )
  {
    v11 = *(struct _EPROCESS **)a1;
    if ( Gre::Umfd::IsSessionGlobalsAreaAllocated((Gre::Umfd *)&SharedUserData.TickCountMultiplier)
      && UmfdHostLifeTimeManager::IsProcessUmfdHost(v11) )
    {
      __debugbreak();
    }
    if ( (*(_DWORD *)(a1 + 12) & 4) == 0 )
    {
      for ( i = gpwpCalcFirst; i; i = (struct _W32PROCESS *)*((_QWORD *)i + 4) )
      {
        if ( i == (struct _W32PROCESS *)a1 )
        {
          goto LABEL_21;
        }
      }
      *(_QWORD *)(a1 + 32) = gpwpCalcFirst;
      gpwpCalcFirst = (struct _W32PROCESS *)a1;
    }
LABEL_21:
    *(_DWORD *)(a1 + 12) |= 4u;
    *(_DWORD *)(a1 + 24) = v4 + a2;
  }
  gtimeStartCursorHide = 0;
  v5 = &gpwpCalcFirst;
  v6 = gpwpCalcFirst;
  if ( !gpwpCalcFirst )
  {
    goto LABEL_12;
  }
  do
  {
    v7 = (unsigned int *)((char *)v6 + 12);
    v8 = *((_DWORD *)v6 + 3);
    if ( (v8 & 6) == 4 )
    {
      v9 = *((_DWORD *)v6 + 6);
      if ( gtimeStartCursorHide < v9 )
      {
        gtimeStartCursorHide = *((_DWORD *)v6 + 6);
      }
      v10 = (struct _W32PROCESS **)((char *)v6 + 32);
      v6 = (struct _W32PROCESS *)*((_QWORD *)v6 + 4);
      if ( (int)(v4 - v9) <= 0 )
      {
        v5 = v10;
        continue;
      }
      *v7 = v8 & 0xFFFFFFFB;
    }
    else
    {
      v6 = (struct _W32PROCESS *)*((_QWORD *)v6 + 4);
    }
    *v5 = v6;
  }
  while ( v6 );
  if ( gtimeStartCursorHide <= (unsigned int)v4 )
  {
LABEL_12:
    gtimeStartCursorHide = 0;
  }
  zzzUpdateCursorImage();
}
