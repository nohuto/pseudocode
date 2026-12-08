/*
 * XREFs of ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bContain@ERECTL@@QEBAHAEBU_RECTL@@@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXAEAIW4UnsupportedReason@@_K222@Z
 *     __security_check_cookie
 */

ECLIPOBJTMPBOUNDED *__fastcall ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED(
        ECLIPOBJTMPBOUNDED *this,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _RECTL *a4)
{
  __int64 *v4; // rdi
  LONG cx; // edx
  int v10; // ecx
  LONG cy; // r8d
  int v12; // eax
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  __int64 v14; // r9
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+3Ch] [rbp-24h]
  struct _RECTL v19; // [rsp+40h] [rbp-20h] BYREF

  *((_DWORD *)this + 32) = 1;
  v4 = (__int64 *)((char *)this + 152);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 18) = 0LL;
  RGNMEMOBJTMP::RGNMEMOBJTMP((ECLIPOBJTMPBOUNDED *)((char *)this + 152));
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 168) = 0;
  if ( !(unsigned __int8)SURFACE::bClipEngRenderingsToSurfaceBounds((__int64)&a2[-1].pvScan0) )
  {
    goto LABEL_21;
  }
  cx = a2->sizlBitmap.cx;
  v10 = 0x7FFFFFF;
  cy = a2->sizlBitmap.cy;
  v12 = 0x7FFFFFF;
  v16 = 0LL;
  if ( cy < 0x7FFFFFF )
  {
    v12 = cy;
  }
  v18 = v12;
  if ( cx < 0x7FFFFFF )
  {
    v10 = cx;
  }
  v17 = v10;
  if ( (((cx & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 || (((cy & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
  {
    v13 = Gre::Base::Globals((Gre::Base *)0x8000000);
    TraceLoggingWriteUnsupportedGdiUsage((_DWORD *)v13 + 2007, 27, 0LL, 0LL, a2->sizlBitmap.cx, a2->sizlBitmap.cy);
  }
  if ( a3 && a3->iDComplexity )
  {
    v19 = *(struct _RECTL *)(*(_QWORD *)&a3[2].rclBounds.top + 56LL);
    if ( !ERECTL::bContain((ERECTL *)&v16, &v19) )
    {
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
      if ( *v4 )
      {
        if ( *(_QWORD *)&v19.left )
        {
          RGNOBJ::vSet((__int64)&v19, (__int64)&v16);
          LOBYTE(v14) = 8;
          if ( (unsigned int)RGNOBJ::bMerge((__int64)v4, (__int64)&a3[2].rclBounds.top, (__int64)&v19, v14) )
          {
            XCLIPOBJ::vSetup((__int64)this, *v4, (__int64)&v16, 1LL);
            *((_QWORD *)this + 20) = this;
          }
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
      return this;
    }
LABEL_21:
    *((_QWORD *)this + 20) = a3;
    *((_BYTE *)this + 168) = 1;
    return this;
  }
  if ( *v4 )
  {
    if ( a4 )
    {
      ERECTL::operator*=((int *)&v16, (XLATEOBJ *)a4);
    }
    RGNOBJ::vSet((__int64)v4, (__int64)&v16);
    XCLIPOBJ::vSetup((__int64)this, *v4, (__int64)&v16, 1LL);
    *((_QWORD *)this + 20) = this;
  }
  return this;
}
