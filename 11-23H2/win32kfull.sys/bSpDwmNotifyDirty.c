/*
 * XREFs of ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 * Callers:
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?vSpDwmFlushSpriteClipRgnChange@@YAXPEAVSFMLOGICALSURFACE@@@Z
 *     GreAddBitmapD3DDirtyRgn
 *     GreNotifyDirtySprite
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 *     DwmAsyncDirtySprite
 *     GreAddLogicalSurfaceToDirtyQueue
 */

__int64 __fastcall bSpDwmNotifyDirty(__int64 a1, struct SFMLOGICALSURFACE *a2, __int64 a3, __int64 a4)
{
  int v7; // r14d
  int v8; // ebp
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // edi
  unsigned int v13; // esi
  unsigned int v14; // ebx
  void *v15; // rax
  __int64 v16; // r8

  v7 = 0;
  v8 = 0;
  v9 = SFMLOGICALSURFACE::bDeviceBitmap(a2);
  v12 = 1;
  v13 = v11 & 0xFFFFFFFE;
  if ( !v9 )
  {
    v13 = v11;
  }
  v14 = v13;
  if ( (v13 & 1) != 0 && bShouldUseSfmTokenArray(*(_DWORD *)(v10 + 252)) )
  {
    v7 = GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)a2, 1u, a4);
    v14 = v13 & 0xFFFFFFFE;
  }
  if ( v14 )
  {
    v15 = (void *)UserReferenceDwmApiPort();
    v8 = DwmAsyncDirtySprite(v15, a1, v16, v14, a4);
  }
  if ( v7 < 0 || v8 < 0 )
  {
    return 0;
  }
  return v12;
}
