/*
 * XREFs of GreSpDwmSyncCaptureSurfaceBits
 * Callers:
 *     xxxPrintWindow
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SEMOBJ@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 */

_BOOL8 __fastcall GreSpDwmSyncCaptureSurfaceBits(
        __int64 a1,
        __int64 a2,
        float a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7)
{
  struct Gre::Base::SESSION_GLOBALS *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // eax
  HSURF v13; // rbx
  BOOL updated; // ebx
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+60h] [rbp-A8h] BYREF
  int v18[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v20[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v21[96]; // [rsp+D8h] [rbp-30h] BYREF
  struct tagRECT v22; // [rsp+138h] [rbp+30h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v19, a2);
  v9 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v19);
  if ( !v19[0] )
  {
    goto LABEL_8;
  }
  v10 = *(_QWORD *)(v19[0] + 8LL * (*(_DWORD *)(v19[0] + 40LL) & 1) + 1016);
  *(_QWORD *)&v22.left = v10;
  v22.bottom = HIDWORD(v10) + a7;
  v22.right = v10 + a6;
  ERECTL::vOrder((ERECTL *)&v22);
  SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)&v17, *((_QWORD *)v9 + 10));
  v16 = *((_QWORD *)v9 + 15);
  GreAcquireSemaphore(v16);
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v21);
  DEVLOCKOBJ::bLock((__int64)v20, (__int64)v19, 0LL);
  if ( (v20[24] & 1) == 0 || (v11 = *(_QWORD *)(v19[0] + 496LL)) == 0 )
  {
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v20);
    SEMOBJ::~SEMOBJ((SEMOBJ *)&v16);
    SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)&v17);
    DCOBJ::~DCOBJ((DCOBJ *)v19);
    return 0LL;
  }
  v12 = *(_DWORD *)(v11 + 56);
  v13 = *(HSURF *)(v11 + 32);
  v18[0] = 0;
  v18[1] = 0;
  v18[2] = v12;
  v18[3] = *(_DWORD *)(v11 + 60);
  ERECTL::operator*=(&v22.left, v18);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v20);
  SEMOBJ::~SEMOBJ((SEMOBJ *)&v16);
  SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)&v17);
  if ( IsRectEmptyInl(&v22) || KeAreApcsDisabled() )
  {
LABEL_8:
    updated = 0;
  }
  else
  {
    updated = bSpDwmUpdateSurface(a1, 0LL, (struct XDCOBJ *)v19, v13, a3, a4, a5, (struct ERECTL *)&v22, 0LL);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v19);
  return updated;
}
