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
  __int64 *v2; // rdi
  __int64 *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 v8; // r9
  char *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+50h] [rbp+8h] BYREF

  RFONTOBJ::RFONTOBJ((RFONTOBJ *)&v12, *((struct RFONT **)*this + 220));
  EBRUSHOBJ::vDelete((DC *)((char *)*this + 1200));
  EBRUSHOBJ::vDelete((DC *)((char *)*this + 1336));
  EBRUSHOBJ::vDelete((DC *)((char *)*this + 1472));
  EBRUSHOBJ::vDelete((DC *)((char *)*this + 1608));
  DC::hpath(*this, 0LL);
  if ( qword_1C028CC58 && (int)qword_1C028CC58() >= 0 && qword_1C028CC60 )
  {
    qword_1C028CC60(this);
  }
  v2 = (__int64 *)*((_QWORD *)*this + 259);
  while ( v2 )
  {
    v3 = v2;
    v2 = (__int64 *)v2[1];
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
    v6 = *(_QWORD *)(v5 + 6368);
    v7 = *(_QWORD *)(*v3 + 128);
    v11[0] = v7;
    --*(_DWORD *)(*v3 + 64);
    if ( (int)IsPFTOBJ_bUnloadWorkhorseSupported() >= 0 )
    {
      v8 = 64LL;
      if ( v7 != v6 )
      {
        v8 = 32LL;
      }
      PFTOBJ_bUnloadWorkhorseWrap((__int64)v11, *v3, 0LL, v8);
    }
    Win32FreePool((char *)v3);
  }
  v9 = (char *)*((_QWORD *)*this + 37);
  if ( v9 && v9 != (char *)*this + 264 )
  {
    Win32FreePool(v9);
    *((_QWORD *)*this + 37) = 0LL;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v10 = (struct Gre::Base::SESSION_GLOBALS *)XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)this);
    HmgFreeFast(v10, *(struct HOBJ__ **)*this);
  }
  else
  {
    HmgFree(*(struct HOBJ__ **)*this);
  }
  *this = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v12);
}
