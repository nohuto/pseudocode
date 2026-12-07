/*
 * XREFs of ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 * Callees:
 *     ?DecrementClientReferenceCount@PDEV@@QEAAKXZ
 *     ?DecrementClientReferenceCountFastOpt@PDEV@@QEAAKAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?RemovePDEVFromList@@YAXPEAPEAVPDEV@@PEAV1@@Z
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreReleaseSemaphoreInternal
 */

void __fastcall PDEVOBJ::vUnreferencePdevFast(struct PDEV **this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  bool v4; // al
  struct PDEV *v5; // rcx
  int v6; // eax
  int v7; // edi
  struct PDEV *v8; // rax
  struct PDEV *v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]
  int v11; // [rsp+2Ch] [rbp-Ch]

  EngAcquireSemaphore(*((HSEMAPHORE *)a2 + 1));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)a2 + 1), 16);
  v4 = IsGlobalsOptimizationFeatureEnabled();
  v5 = *this;
  if ( v4 )
  {
    v6 = PDEV::DecrementClientReferenceCountFastOpt(
           (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v5,
           a2);
  }
  else
  {
    v6 = PDEV::DecrementClientReferenceCount((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v5);
  }
  v7 = v6;
  if ( !v6 )
  {
    RemovePDEVFromList((struct PDEV **)a2 + 760, *this);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)a2 + 1));
  GreReleaseSemaphoreInternal(*((_ERESOURCE **)a2 + 1));
  if ( !v7 )
  {
    v8 = *this;
    v11 = 0;
    v9 = v8;
    v10 = 1;
    vUnreferencePdevWorker((struct tagUNREFDATA *)&v9);
  }
}
