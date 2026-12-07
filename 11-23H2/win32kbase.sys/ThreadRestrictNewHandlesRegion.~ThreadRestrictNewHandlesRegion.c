/*
 * XREFs of ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 * Callers:
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     bMigrateSurfaceForConversion
 *     GreCreateCompatibleDC
 *     GreCreatePatternBrushInternal
 * Callees:
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 *     Win32FreePool
 */

void __fastcall ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(ThreadRestrictNewHandlesRegion *this)
{
  ThreadRestrictNewHandlesRegion *v2; // rax
  unsigned __int64 i; // rdi
  char *v5; // rcx

  if ( (unsigned int)Feature_1474291000__private_IsEnabledDeviceUsage() )
  {
    if ( *(_QWORD *)this )
    {
      v2 = *(ThreadRestrictNewHandlesRegion **)(*(_QWORD *)this + 392LL);
      if ( v2 )
      {
        if ( (*((_QWORD *)v2 + 2))-- == 1LL )
        {
          if ( this == v2 )
          {
            for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
            {
              HmgpThreadUnrestrictHandle(*(_DWORD *)(*((_QWORD *)this + 5) + 4 * i));
            }
          }
          *(_QWORD *)(*(_QWORD *)this + 392LL) = *((_QWORD *)this + 1);
          *((_QWORD *)this + 3) = 0LL;
          v5 = (char *)*((_QWORD *)this + 5);
          if ( v5 != (char *)this + 48 )
          {
            Win32FreePool(v5);
            *((_QWORD *)this + 5) = (char *)this + 48;
          }
        }
      }
    }
  }
}
