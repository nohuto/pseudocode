/*
 * XREFs of GreHLsurfSetUpdateId
 * Callers:
 *     NtGdiHLSurfSetInformation
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     IsDwmActive
 */

__int64 __fastcall GreHLsurfSetUpdateId(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  Gre::Base *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rbp
  Gre::Base *v8; // rcx
  __int64 v9; // rdx
  SFMLOGICALSURFACE *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  _OWORD v14[2]; // [rsp+20h] [rbp-48h] BYREF
  SFMLOGICALSURFACE *v15; // [rsp+40h] [rbp-28h]
  unsigned __int64 *v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = a1;
  v5 = -1071775733;
  if ( IsDwmActive((Gre::Base *)a1) )
  {
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v16);
    v7 = Gre::Base::Globals(v6);
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v7 + 9));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v7 + 9));
    if ( IsDwmActive(v8) )
    {
      if ( (unsigned int)UserIsCurrentProcessDwm() )
      {
        v5 = -1073741811;
        UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v14);
        v10 = 0LL;
        v15 = 0LL;
        if ( a2 )
        {
          LOBYTE(v9) = 18;
          v11 = HmgShareLockCheck(a2, v9);
          v15 = (SFMLOGICALSURFACE *)v11;
          v10 = (SFMLOGICALSURFACE *)v11;
          if ( v11 )
          {
            PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v16, (struct _EX_PUSH_LOCK *)(v11 + 256));
            if ( *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v12) + 32) + 8692LL)
              && *((_QWORD *)v10 + 23)
              && (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(v10) )
            {
              *((_QWORD *)v10 + 35) = a3;
              v5 = 0;
            }
            PUSHLOCKEX::~PUSHLOCKEX(&v16);
            v10 = v15;
          }
        }
        if ( v10 )
        {
          DEC_SHARE_REF_CNT(v10);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v14);
      }
      else
      {
        v5 = -1073741790;
      }
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v7 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 9));
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v16);
  }
  return v5;
}
