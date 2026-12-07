/*
 * XREFs of ResFwFreeContext
 * Callers:
 *     BgFreeContext
 * Callees:
 *     AnFwDisableBackgroundUpdateTimer
 *     AnFwFadeCompletion
 *     BgpFwFreeMemory
 *     BgpFwReservePoolSwap
 *     BgpGxRectangleDestroy
 *     ExFreePoolWithTag
 *     LogFwReport
 *     MmFreePagesFromMdl
 *     RaspClearCache
 *     ResFwpPageOutBackground
 */

void __fastcall ResFwFreeContext(__int64 a1)
{
  struct _MDL *v2; // rcx
  PVOID *v3; // rbx
  _QWORD *v4; // rax

  if ( (dword_140C0E4B0 & 0x100000) != 0 )
  {
    v3 = (PVOID *)TxtpTextCache;
    v4 = *(_QWORD **)TxtpTextCache;
    if ( *((PVOID **)TxtpTextCache + 1) != &TxtpTextCache )
    {
LABEL_6:
      __fastfail(3u);
    }
    while ( 1 )
    {
      if ( (PVOID *)v4[1] != v3 )
      {
        goto LABEL_6;
      }
      TxtpTextCache = v4;
      v4[1] = &TxtpTextCache;
      if ( v3 == &TxtpTextCache )
      {
        break;
      }
      BgpGxRectangleDestroy(v3[6]);
      BgpFwFreeMemory(v3);
      v3 = (PVOID *)TxtpTextCache;
      if ( *((PVOID **)TxtpTextCache + 1) != &TxtpTextCache )
      {
        goto LABEL_6;
      }
      v4 = *(_QWORD **)TxtpTextCache;
    }
    dword_140C043D8 = 0;
    if ( RasterizerInitialized )
    {
      RaspClearCache();
    }
    AnFwDisableBackgroundUpdateTimer();
    AnFwFadeCompletion();
    LogFwReport();
    if ( *(_QWORD *)(a1 + 16) )
    {
      BgpFwReservePoolSwap(1, 0LL, 0, 0LL);
      MmFreePagesFromMdl(*(PMDL *)(a1 + 8));
      ExFreePoolWithTag(*(PVOID *)(a1 + 8), 0);
    }
    dword_140C0E4B0 &= 0xFFEFF7FD;
    qword_140C0E570 = (PVOID)BgpAnimationRegionSave;
    qword_140C0E578 = (PVOID)BgpTextRegionSave;
    qword_140C0E460 = 0LL;
    BgInternal = 0LL;
    xmmword_140C0E450 = 0LL;
    ResFwpPageOutBackground();
  }
  else
  {
    v2 = *(struct _MDL **)(a1 + 8);
    if ( v2 )
    {
      MmFreePagesFromMdl(v2);
      ExFreePoolWithTag(*(PVOID *)(a1 + 8), 0);
    }
  }
}
