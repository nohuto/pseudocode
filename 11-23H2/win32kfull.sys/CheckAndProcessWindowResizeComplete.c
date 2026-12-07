/*
 * XREFs of ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 * Callers:
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     CheckAndProcessSurfaceComplete
 *     GreCancelSynchronizedWindowResize
 *     GreHintSpriteShape
 *     GreWindowLayoutComplete
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 * Callees:
 *     ?GetRedirectionInfo@SFMLOGICALSURFACE@@QEAAXPEAW4_HLSURF_REDIRECTIONSTYLE@@PEAK1PEAPEAXPEAU_LUID@@@Z
 *     DwmAsyncProcessSurfaceComplete
 *     DwmAsyncUpdateSprite
 *     DwmCheckForDeferredUpdateSpriteCommands
 */

void __fastcall CheckAndProcessWindowResizeComplete(struct DWMSPRITE *a1, int a2, int *a3)
{
  int v5; // eax
  __int64 *v6; // r12
  SFMLOGICALSURFACE *v7; // rdi
  int v8; // edx
  int v9; // eax
  __int64 v10; // r14
  int v11; // ebp
  __int64 v12; // rdi
  __int64 v13; // rsi
  int v14; // ebx
  void *v15; // rax
  __int64 v16; // rbx
  void *v17; // rax
  void *v18; // rcx
  unsigned int v19; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v20; // [rsp+B0h] [rbp+18h] BYREF
  int v21; // [rsp+B8h] [rbp+20h] BYREF

  v5 = 0;
  if ( a2 || !*((_DWORD *)a1 + 30) && *((_DWORD *)a1 + 29) == 1 )
  {
    v6 = (__int64 *)*((_QWORD *)a1 + 18);
    if ( v6 )
    {
      if ( a2 || !(unsigned int)DwmCheckForDeferredUpdateSpriteCommands(*v6) )
      {
        v7 = (SFMLOGICALSURFACE *)*((_QWORD *)a1 + 18);
        v21 = 0;
        v20 = 0;
        v19 = 0;
        SFMLOGICALSURFACE::GetRedirectionInfo(v7, (enum _HLSURF_REDIRECTIONSTYLE *)&v21, &v20, &v19, 0LL, 0LL);
        v8 = *((_DWORD *)v7 + 63);
        v9 = *((_DWORD *)a1 + 35);
        v10 = *((_QWORD *)a1 + 13);
        v11 = *((_DWORD *)a1 + 29);
        *((_QWORD *)a1 + 13) = 0LL;
        v12 = *(_QWORD *)v7;
        v13 = *(_QWORD *)a1;
        v14 = v9 & 1 | v8 & 0xC | (2 * (v8 & 1 | v9 & 0x40 | (4 * (v9 & 0xE | 0x20))));
        v15 = (void *)UserReferenceDwmApiPort();
        DwmAsyncUpdateSprite(v15, v13, v12, v14, (__int64)a1 + 72, 0LL, v21, v20, v19, v11 >= 1, v10);
      }
      v16 = *v6;
      v17 = (void *)UserReferenceDwmApiPort();
      DwmAsyncProcessSurfaceComplete(v17, v16);
    }
    v18 = (void *)*((_QWORD *)a1 + 12);
    *((_DWORD *)a1 + 29) = 0;
    if ( v18 )
    {
      ObfDereferenceObject(v18);
      *((_QWORD *)a1 + 12) = 0LL;
    }
    v5 = 1;
  }
  if ( a3 )
  {
    *a3 = v5;
  }
}
