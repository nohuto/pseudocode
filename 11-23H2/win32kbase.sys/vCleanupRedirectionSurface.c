/*
 * XREFs of ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 * Callers:
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?GetFirstLSurf@SURFACE@@QEAAPEAVSFMLOGICALSURFACE@@XZ
 *     _guard_dispatch_icall_nop
 *     IsvSpDwmMigrateLSurfShapeReferenceSupported
 */

void __fastcall vCleanupRedirectionSurface(struct SURFACE *this, char a2)
{
  char v4; // si
  __int64 v5; // rdi
  struct SFMLOGICALSURFACE *FirstLSurf; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // [rsp+40h] [rbp-48h]
  _BYTE v10[32]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+70h] [rbp-18h]

  if ( (int)IsvSpDwmMigrateLSurfShapeReferenceSupported() >= 0 && qword_1C028C6D0 && (int)qword_1C028C6D0() >= 0 )
  {
    SURFREF::SURFREF((SURFREF *)v10, *((struct HOBJ__ **)this + 4));
    if ( v11 )
    {
      v4 = 0;
      v5 = 0LL;
      while ( 1 )
      {
        FirstLSurf = SURFACE::GetFirstLSurf(this);
        if ( !FirstLSurf )
        {
          break;
        }
        if ( !v5 )
        {
          v5 = *((_QWORD *)FirstLSurf + 33);
        }
        v4 = 1;
        if ( qword_1C028C6B8 )
        {
          ((void (__fastcall *)(_QWORD, struct SFMLOGICALSURFACE *, _QWORD))qword_1C028C6B8)(
            *((_QWORD *)this + 6),
            FirstLSurf,
            0LL);
        }
      }
      if ( qword_1C028C6D8 )
      {
        qword_1C028C6D8(v5);
      }
      SURFREF::bDeleteSurface((SURFREF *)v10);
      v8 = *(_QWORD *)(SGDGetSessionState(v7) + 24);
      if ( a2 && !v4 && !*(_BYTE *)(v8 + 6488) )
      {
        LODWORD(v9) = 0;
        *(_BYTE *)(v8 + 6488) = 1;
        DbgkWerCaptureLiveKernelDump(
          (__int64)L"win32kfull.sys",
          400LL,
          20LL,
          (__int64)this,
          *((_QWORD *)this + 6),
          0LL,
          0LL,
          0LL,
          v9);
      }
    }
    SURFREF::~SURFREF((SURFREF *)v10);
  }
}
