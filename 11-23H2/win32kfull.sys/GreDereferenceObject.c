/*
 * XREFs of GreDereferenceObject
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?CleanupCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?CleanupShape@SFMLOGICALSURFACE@@QEAAXPEAVSURFACE@@@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     GreCreateCompatibleBitmapInternal
 *     GreExtSelectClipRgnInternal
 *     GreStretchBltInternal
 *     NtGdiBitBltInternal
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 */

__int64 __fastcall GreDereferenceObject(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-48h]
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  SURFREF::SURFREF((SURFREF *)v7, a1);
  v4 = 0;
  if ( v8 )
  {
    if ( (a1 & 0x800000) != 0 )
    {
      DEC_SHARE_REF_CNT();
    }
    else
    {
      LOBYTE(v6) = 5;
      if ( HmgShareUnlockRemoveObject(a1, 0LL, 1LL, a2, v6) && (unsigned int)SURFACE::bDeleteSurface(v8, 0LL, 1LL) )
      {
        v8 = 0LL;
      }
      else
      {
        v4 = -1073741823;
      }
    }
    SURFREF::~SURFREF((SURFREF *)v7);
    return v4;
  }
  else
  {
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v7);
    return 3221225480LL;
  }
}
