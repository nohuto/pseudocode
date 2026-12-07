/*
 * XREFs of ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 * Callers:
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?ReTarget@ReEnableTRNH@@QEAA_NPEAU_W32THREAD@@@Z
 *     bMigrateSurfaceForConversion
 *     GreCreateCompatibleDC
 *     GreCreatePatternBrushInternal
 * Callees:
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 *     W32GetCurrentThread
 */

ThreadRestrictNewHandlesRegion *__fastcall ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion(
        ThreadRestrictNewHandlesRegion *this)
{
  __int64 CurrentThread; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  CurrentThread = W32GetCurrentThread();
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = CurrentThread;
  *((_QWORD *)this + 5) = (char *)this + 48;
  *((_QWORD *)this + 2) = 1LL;
  *((_QWORD *)this + 4) = 8LL;
  *((_BYTE *)this + 80) = 1;
  if ( (unsigned int)Feature_1474291000__private_IsEnabledDeviceUsage() )
  {
    v3 = *(_QWORD *)this;
    if ( *(_QWORD *)this )
    {
      v4 = *(_QWORD *)(v3 + 392);
      if ( v4 )
      {
        if ( *(_BYTE *)(v4 + 80) )
        {
          ++*(_QWORD *)(v4 + 16);
        }
        else
        {
          *(_QWORD *)(v3 + 392) = this;
          *((_QWORD *)this + 1) = v4;
        }
      }
      else
      {
        *(_QWORD *)(v3 + 392) = this;
      }
    }
  }
  return this;
}
