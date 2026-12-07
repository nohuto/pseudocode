/*
 * XREFs of pProcessDfbSurfacesInternal
 * Callers:
 *     pProcessDfbSurfaces2
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DLODCOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?hdev@SURFACE@@QEAAXPEAUHDEV__@@@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     bMigrateSurfaceForConversion
 *     GreAcquireHmgrSemaphore
 *     GreReleaseHmgrSemaphore
 *     vDynamicConvertNewSurfaceDCs
 */

SURFACE *__fastcall pProcessDfbSurfacesInternal(SURFACE *this, int a2)
{
  SURFACE *v2; // rsi
  SURFACE *v3; // rbx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  SURFACE *v10; // [rsp+60h] [rbp-A0h] BYREF
  char v11; // [rsp+68h] [rbp-98h]
  int v12; // [rsp+6Ch] [rbp-94h]
  _DWORD v13[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  _BYTE v16[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v17[128]; // [rsp+B0h] [rbp-50h] BYREF
  int v18; // [rsp+140h] [rbp+40h] BYREF
  __int64 v19; // [rsp+150h] [rbp+50h] BYREF

  v2 = (SURFACE *)*((_QWORD *)this + 70);
  v3 = 0LL;
  v18 = 0;
  SGDGetSessionState(this);
  v6 = *((_DWORD *)this + 28);
  if ( (v6 & 0x80100000) != 0 )
  {
    return 0LL;
  }
  v7 = *((_DWORD *)this + 29) & 1;
  if ( !v7 && (v6 & 0x800) != 0 && *((_WORD *)this + 50) == 3 )
  {
    return 0LL;
  }
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  if ( !v2 )
  {
    v13[0] = *((_DWORD *)this + 24);
    v13[1] = *((_DWORD *)this + 14);
    v13[2] = *((_DWORD *)this + 15);
    v13[3] = 0;
    v15 = 1LL;
    v14 = 0LL;
    if ( v7 )
    {
      v8 = 1;
      if ( (*((_WORD *)this + 51) & 0x800) != 0 )
      {
        v8 = 2049;
      }
      LODWORD(v15) = v8;
    }
    if ( !(unsigned int)SURFMEM::bCreateDIB(
                          (SURFMEM *)&v10,
                          (struct _DEVBITMAPINFO *)v13,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0LL,
                          0,
                          1,
                          0,
                          0) )
    {
      goto LABEL_21;
    }
    v19 = *((_QWORD *)this + 6);
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v17);
    DEVLOCKOBJ::vLock((DEVLOCKOBJ *)v16, (struct PDEVOBJ *)&v19);
    GreAcquireHmgrSemaphore();
    v2 = v10;
    if ( (*((_DWORD *)this + 29) & 1) != 0 )
    {
      *((_DWORD *)v10 + 28) |= 0x800u;
    }
    SURFACE::hdev(v2, *((HDEV *)this + 6));
    GreReleaseHmgrSemaphore();
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v16);
    DLODCOBJ::~DLODCOBJ((DLODCOBJ *)v17);
    if ( !v2 )
    {
      goto LABEL_21;
    }
  }
  if ( (unsigned int)bMigrateSurfaceForConversion(this, v2, (*((_DWORD *)v2 + 29) >> 13) & 1, &v18) )
  {
    if ( v18 && a2 )
    {
      vDynamicConvertNewSurfaceDCs(*((_QWORD *)this + 6), (__int64)this);
    }
    if ( v10 )
    {
      v11 |= 1u;
    }
    v3 = v2;
  }
  else
  {
LABEL_21:
    if ( (*((_DWORD *)this + 29) & 1) != 0 )
    {
      vCleanupRedirectionSurface(this, 0);
    }
  }
  SURFMEM::~SURFMEM((struct HOBJ__ ***)&v10);
  return v3;
}
