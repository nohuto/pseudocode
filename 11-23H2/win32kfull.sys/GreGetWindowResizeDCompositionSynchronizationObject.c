/*
 * XREFs of GreGetWindowResizeDCompositionSynchronizationObject
 * Callers:
 *     ?GetResizeDCompositionSynchronizationObject@@YAHPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     IsDwmActive
 */

__int64 __fastcall GreGetWindowResizeDCompositionSynchronizationObject(Gre::Base *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  struct Gre::Base::SESSION_GLOBALS *v5; // rbx
  Gre::Base *v6; // rcx
  Gre::Base *v7; // rcx
  __int64 v8; // rdx
  void *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax
  _BYTE v13[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = Gre::Base::Globals(a1);
  v15 = *((_QWORD *)v5 + 15);
  GreAcquireSemaphore(v15);
  if ( IsDwmActive(v6) )
  {
    GreAcquireSemaphore(*((_QWORD *)v5 + 9));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v5 + 9), 7LL);
    if ( IsDwmActive(v7) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v13, a1);
      v8 = v14;
      if ( v14 )
      {
        v9 = *(void **)(v14 + 96);
        v10 = v14;
        if ( v9 )
        {
          ObfReferenceObject(v9);
          v8 = v14;
        }
        v11 = *(_QWORD *)(v10 + 96);
        v4 = 1;
        *a2 = v11;
        if ( v8 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 12));
        }
      }
      v14 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v13);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v5 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v5 + 9));
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v15);
  return v4;
}
