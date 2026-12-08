/*
 * XREFs of ?vDeleteCore@XDCOBJ@@QEAAXXZ
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 * Callees:
 *     ??0RFONTOBJ@@QEAA@PEAVRFONT@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vDelete@EBRUSHOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     HmgFree
 *     HmgFreeFast
 *     IsPFTOBJ_bUnloadWorkhorseSupported
 *     PFTOBJ_bUnloadWorkhorseWrap
 *     Win32FreePool
 */

void __fastcall XDCOBJ::vDeleteCore(DC **this)
{
  __int64 v2; // rdi
  char *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rbp
  char *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  char v8; // [rsp+50h] [rbp+8h] BYREF

  RFONTOBJ::RFONTOBJ((RFONTOBJ *)&v8, *((struct RFONT **)*this + 220));
  EBRUSHOBJ::vDelete((DC *)((char *)*this + 1200));
  EBRUSHOBJ::vDelete((DC *)((char *)*this + 1336));
  EBRUSHOBJ::vDelete((DC *)((char *)*this + 1472));
  EBRUSHOBJ::vDelete((DC *)((char *)*this + 1608));
  DC::hpath(*this, 0LL);
  if ( qword_1C028CC58 && (int)qword_1C028CC58() >= 0 && qword_1C028CC60 )
  {
    qword_1C028CC60(this);
  }
  v2 = *((_QWORD *)*this + 259);
  while ( v2 )
  {
    v3 = (char *)v2;
    v2 = *(_QWORD *)(v2 + 8);
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      v5 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)this);
    }
    else
    {
      v5 = *(_QWORD *)(SGDGetSessionState(v4) + 24);
    }
    EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 48));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPublicPFT", *(_QWORD *)(v5 + 48), 14);
    --*(_DWORD *)(*(_QWORD *)v3 + 64LL);
    if ( (int)IsPFTOBJ_bUnloadWorkhorseSupported() >= 0 )
    {
      PFTOBJ_bUnloadWorkhorseWrap();
    }
    Win32FreePool(v3);
  }
  v6 = (char *)*((_QWORD *)*this + 37);
  if ( v6 && v6 != (char *)*this + 264 )
  {
    Win32FreePool(v6);
    *((_QWORD *)*this + 37) = 0LL;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v7 = (struct Gre::Base::SESSION_GLOBALS *)XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)this);
    HmgFreeFast(v7, *(struct HOBJ__ **)*this);
  }
  else
  {
    HmgFree(*(struct HOBJ__ **)*this);
  }
  *this = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v8);
}
