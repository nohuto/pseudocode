/*
 * XREFs of HmgAllocFast
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAVDCOBJ@@@Z
 *     HmgAlloc
 * Callees:
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KKH@Z
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_W32THREAD@@PEAI@Z
 *     ?hSetup@ENTRYOBJ@@SAPEAUHOBJ__@@PEAVOBJECT@@EGI@Z
 *     ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     AllocateObject
 *     EtwTraceGdiCreateHandle
 *     FreeObject
 *     HmgDecProcessHandleCount
 *     HmgIncProcessHandleCountEx
 *     HmgIncProcessHandleCountExFast
 *     W32GetCurrentThread
 */

__int64 __fastcall HmgAllocFast(
        struct Gre::Base::SESSION_GLOBALS *a1,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned __int16 a4)
{
  unsigned int v4; // r12d
  __int16 v5; // di
  int v9; // ebx
  struct OBJECT *ObjectFast; // rax
  struct OBJECT *v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 CurrentThread; // rax
  struct _W32THREAD *v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // r8
  struct HOBJ__ *v19; // rax
  __int64 v20; // r14
  int EtwGdiHandleType; // eax
  unsigned int v23; // [rsp+30h] [rbp-38h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v24; // [rsp+38h] [rbp-30h] BYREF

  v4 = a3;
  v5 = a4 & 4;
  v9 = 0;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    ObjectFast = (struct OBJECT *)AllocateObjectFast(a1, (void *)a2, v4, v5 == 0);
  }
  else
  {
    ObjectFast = (struct OBJECT *)AllocateObject(a2, v4, v5 == 0);
  }
  v11 = ObjectFast;
  if ( !ObjectFast )
  {
    return 0LL;
  }
  v12 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  CurrentThread = W32GetCurrentThread();
  v14 = (struct _W32THREAD *)CurrentThread;
  if ( CurrentThread )
  {
    if ( (a4 & 0x10) == 0 )
    {
      v15 = *(_QWORD *)(CurrentThread + 72);
      if ( v15 )
      {
        LODWORD(v12) = *(_DWORD *)(v15 + 8);
      }
    }
  }
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v24, a1);
  if ( (a4 & 8) == 0
    && !(IsGlobalsOptimizationFeatureEnabled()
       ? HmgIncProcessHandleCountExFast(a1, v12, v17, 0)
       : (unsigned int)HmgIncProcessHandleCountEx(v12, v16, 0)) )
  {
LABEL_25:
    MLOCKFAST::~MLOCKFAST(&v24);
    FreeObject((__int64)v11, v4);
    return 0LL;
  }
  v23 = 0;
  if ( !HmgpAcquireHandleIndex((GdiHandleManager **)a1, v14, &v23) )
  {
    if ( (a4 & 8) == 0 )
    {
      HmgDecProcessHandleCount(v12);
    }
    goto LABEL_25;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v19 = ENTRYOBJ::hSetupFast(a1, v11, a3, a4, v23);
  }
  else
  {
    v19 = ENTRYOBJ::hSetup(v11, a3, a4, v23);
  }
  v20 = (__int64)v19;
  if ( (a4 & 8) == 0 )
  {
    v9 = v12;
  }
  EtwGdiHandleType = GetEtwGdiHandleType(a3);
  EtwTraceGdiCreateHandle(v20, EtwGdiHandleType, v9);
  if ( (a4 & 3) != 0 )
  {
    v20 = (__int64)v11;
  }
  MLOCKFAST::~MLOCKFAST(&v24);
  return v20;
}
