/*
 * XREFs of ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 * Callers:
 *     EngStrokeAndFillPath
 *     EngStrokePath
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bContain@ERECTL@@QEBAHAEBU_RECTL@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 */

BOUNDCLIPRGNTOSURFACE *__fastcall BOUNDCLIPRGNTOSURFACE::BOUNDCLIPRGNTOSURFACE(
        BOUNDCLIPRGNTOSURFACE *this,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ **a3)
{
  LONG *p_top; // rsi
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  struct _RECTL v12; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF

  *((_DWORD *)this + 32) = 1;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 1;
  if ( a3 )
  {
    if ( *a3 )
    {
      p_top = &(*a3)[2].rclBounds.top;
      v13[1] = a2->sizlBitmap;
      v13[0] = 0LL;
      v12 = *(struct _RECTL *)(*(_QWORD *)p_top + 56LL);
      if ( !ERECTL::bContain((ERECTL *)v13, &v12) )
      {
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v12);
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v10);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v10);
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v11);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v11);
        v7 = *(_QWORD *)&v12.left;
        *((_QWORD *)this + 19) = *(_QWORD *)&v12.left;
        if ( v7
          && v10
          && v11
          && (RGNOBJ::vSet((__int64)&v11, (__int64)v13),
              LOBYTE(v8) = 8,
              (unsigned int)RGNOBJ::bMerge((__int64)&v10, (__int64)p_top, (__int64)&v11, v8))
          && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v10) != 1 )
        {
          RGNOBJ::vSwap((__int64)&v12, (__int64)&v10);
          v9 = *(_QWORD *)&v12.left;
          *((_QWORD *)this + 19) = *(_QWORD *)&v12.left;
          XCLIPOBJ::vSetup((__int64)this, v9, (__int64)v13, 1LL);
          *a3 = (struct _CLIPOBJ *)this;
        }
        else
        {
          *((_DWORD *)this + 40) = 0;
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v11);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
      }
    }
  }
  return this;
}
