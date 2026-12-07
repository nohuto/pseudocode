/*
 * XREFs of GreDwmGetSurfaceData
 * Callers:
 *     NtGdiHLSurfGetInformation
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0SEMOBJEXORSHARED@@QEAA@PEAUHSEMAPHORE__@@H@Z
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?GetSoSurfaceData@SFMLOGICALSURFACE@@QEAAJPEAUtagDWMSURFACEDATA@@@Z
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     IsDwmActive
 */

__int64 __fastcall GreDwmGetSurfaceData(Gre::Base *a1, __int64 a2, struct tagDWMSURFACEDATA *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rsi
  __int64 v7; // rdx
  Gre::Base *v8; // rcx
  __int64 v9; // rdx
  SFMLOGICALSURFACE *v10; // rax
  __int64 v11; // rbx
  unsigned int SoSurfaceData; // edi
  _BYTE v14[8]; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v15[2]; // [rsp+28h] [rbp-28h] BYREF
  SFMLOGICALSURFACE *v16; // [rsp+48h] [rbp-8h]
  int v17; // [rsp+70h] [rbp+20h] BYREF
  char v18; // [rsp+88h] [rbp+38h] BYREF

  v6 = Gre::Base::Globals(a1);
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v6 + 10));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v6 + 10));
  SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)v14, *((_QWORD *)v6 + 14));
  v7 = *((_QWORD *)v6 + 9);
  v17 = 0;
  SEMOBJEXORSHARED::SEMOBJEXORSHARED((SEMOBJEXORSHARED *)&v18, v7, 1);
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    if ( IsDwmActive(v8) )
    {
      if ( *(_DWORD *)(*((_QWORD *)a1 + 316) + 96LL) == 6 )
      {
        UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v15);
        v10 = 0LL;
        v16 = 0LL;
        if ( a2 && (LOBYTE(v9) = 18, v10 = (SFMLOGICALSURFACE *)HmgShareLockCheck(a2, v9), (v16 = v10) != 0LL) )
        {
          v11 = (__int64)v10 + 256;
          if ( v10 != (SFMLOGICALSURFACE *)-256LL )
          {
            KeEnterCriticalRegion();
            GreAcquirePushLockShared(v11);
            v10 = v16;
          }
          SoSurfaceData = SFMLOGICALSURFACE::GetSoSurfaceData(v10, a3);
          if ( v11 )
          {
            GreReleasePushLockShared(v11);
            KeLeaveCriticalRegion();
          }
          v10 = v16;
        }
        else
        {
          SoSurfaceData = -1073741816;
        }
        if ( v10 )
        {
          DEC_SHARE_REF_CNT(v10);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v15);
      }
      else
      {
        SoSurfaceData = -1073741811;
      }
    }
    else
    {
      SoSurfaceData = -1071775733;
    }
  }
  else
  {
    SoSurfaceData = -1073741790;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v6 + 10));
  GreReleaseSemaphoreInternal(*((_QWORD *)v6 + 10));
  SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)&v18);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v17);
  SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)v14);
  return SoSurfaceData;
}
