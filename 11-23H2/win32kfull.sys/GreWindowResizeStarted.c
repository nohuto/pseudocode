/*
 * XREFs of GreWindowResizeStarted
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     DwmAsyncUpdateSprite
 *     IsDwmActive
 *     UserDCompositionCreateSynchronizationObject
 */

__int64 __fastcall GreWindowResizeStarted(void *a1, Gre::Base *a2, int a3, int *a4, _DWORD *a5)
{
  unsigned int v6; // r12d
  _DWORD *v7; // rsi
  int v8; // r13d
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // r15
  Gre::Base *v11; // rcx
  struct PDEVOBJ *v12; // rdx
  Gre::Base *v13; // rcx
  struct DWMSPRITE *v14; // rdi
  __int64 *v15; // r14
  __int64 v16; // rax
  bool v17; // bl
  PVOID v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rbx
  __int64 v24; // rdi
  void *v25; // rax
  int v26; // ecx
  int v27; // eax
  char v29[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v30; // [rsp+70h] [rbp-19h] BYREF
  __int64 v31; // [rsp+78h] [rbp-11h] BYREF
  _BYTE v32[32]; // [rsp+80h] [rbp-9h] BYREF
  struct DWMSPRITE *v33; // [rsp+A0h] [rbp+17h]
  PVOID Object; // [rsp+E8h] [rbp+5Fh] BYREF
  int v35; // [rsp+F8h] [rbp+6Fh]
  int *v36; // [rsp+100h] [rbp+77h]

  v36 = a4;
  v35 = a3;
  Object = a1;
  v6 = 0;
  v7 = *(_DWORD **)(SGDGetSessionState(a1) + 32);
  v8 = v7[2177] & 2;
  LODWORD(Object) = v7[2177] & 1;
  v10 = Gre::Base::Globals(v9);
  v31 = *((_QWORD *)v10 + 15);
  GreAcquireSemaphore(v31);
  if ( IsDwmActive(v11) )
  {
    DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v29, v12, 0, 0);
    GreAcquireSemaphore(*((_QWORD *)v10 + 9));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v10 + 9), 7LL);
    if ( IsDwmActive(v13) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v32, a2);
      v14 = v33;
      if ( v33 )
      {
        v15 = (__int64 *)*((_QWORD *)v33 + 18);
        v17 = 0;
        if ( v15 )
        {
          v16 = v15[23];
          if ( v16 )
          {
            if ( v16 != 24 && (unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v16 - 24)) )
            {
              v17 = 1;
            }
          }
        }
        if ( (_DWORD)Object && v17 || v35 && v8 )
        {
          if ( *((int *)v14 + 29) >= 1 )
          {
            CheckAndProcessWindowResizeComplete(v14, 1, 0LL);
          }
          *(_QWORD *)((char *)v14 + 116) = (unsigned int)v17 + 1;
          if ( v35 && v8 )
          {
            Object = 0LL;
            if ( (unsigned int)UserDCompositionCreateSynchronizationObject(&Object) )
            {
              v18 = Object;
              v30 = 0LL;
              if ( (int)CompositionObject::OpenDwmHandle((__int64)Object, (__int64)&v30) < 0 )
              {
                ObfDereferenceObject(v18);
              }
              else
              {
                *((_QWORD *)v14 + 13) = v30;
                *((_QWORD *)v14 + 12) = v18;
                *((_DWORD *)v14 + 30) = 1;
                *((_DWORD *)v14 + 31) = 1;
                v23 = *v15;
                v24 = *(_QWORD *)v14;
                v25 = (void *)UserReferenceDwmApiPort(v20, v19, v21, v22);
                DwmAsyncUpdateSprite(v25, v24, v23, 512, 0LL, 0LL, 0, 0, 0, 0, 0LL);
              }
            }
            v26 = v7[2179];
            v27 = v7[2177] & 8;
          }
          else
          {
            v26 = v7[2178];
            v27 = v7[2177] & 4;
          }
          v6 = 1;
          v14 = v33;
          *v36 = v27;
          *a5 = v26;
        }
        if ( v14 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v14 + 3);
        }
      }
      v33 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v32);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v10 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v10 + 9));
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v29);
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v31);
  return v6;
}
