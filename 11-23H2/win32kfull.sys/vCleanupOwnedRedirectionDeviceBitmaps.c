/*
 * XREFs of ?vCleanupOwnedRedirectionDeviceBitmaps@@YAXPEAVPDEV@@@Z
 * Callers:
 *     vCleanupOwnedRedirectionDeviceBitmapsWrap
 * Callees:
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 */

void __fastcall vCleanupOwnedRedirectionDeviceBitmaps(struct PDEV *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // r14
  int IsSemaphoreOwnedOrSharedByCurrentThread; // eax
  __int64 v4; // rcx
  Gre::Base *v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rdi
  __int64 v7; // rdx
  __int64 i; // rcx
  __int64 v9; // rbx
  unsigned int Objt; // esi
  _BYTE v11[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]
  char v13; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF

  v2 = Gre::Base::Globals(a1);
  IsSemaphoreOwnedOrSharedByCurrentThread = GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v2 + 10));
  NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
    (NEEDDYNAMICMODECHANGESHARELOCK *)&v13,
    IsSemaphoreOwnedOrSharedByCurrentThread == 0);
  LOBYTE(v4) = 5;
  HmgPrefetchAllObjt(v4, 1112LL);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v6 = Gre::Base::Globals(v5);
  }
  else
  {
    v6 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreAcquireHmgrSemaphore((__int64)v6);
  }
  else
  {
    GreAcquireHmgrSemaphore();
  }
  v14 = 0LL;
  for ( i = 0LL; ; i = Objt )
  {
    LOBYTE(v7) = 5;
    Objt = HmgSafeNextObjt(i, v7, (__int64)&v14);
    if ( !Objt )
    {
      break;
    }
    if ( *(struct PDEV **)(v14 + 48) == a1 && (*(_DWORD *)(v14 + 116) & 1) != 0 && !*(_DWORD *)(v14 + 8) )
    {
      v9 = *(_QWORD *)v14;
      GreMarkDeletableBitmap(*(_QWORD *)v14);
      SURFREF::SURFREF((SURFREF *)v11, v9, v2);
      SURFREF::bDeleteSurface((SURFREF *)v11, 0);
      if ( v12 )
      {
        DEC_SHARE_REF_CNT();
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
    }
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreReleaseHmgrSemaphore((__int64)v6);
  }
  else
  {
    GreReleaseHmgrSemaphore();
  }
  NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v13);
}
