/*
 * XREFs of ??0CHMRefHwndByHandle@@QEAA@PEAUHWND__@@_N111@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     CheckAccessEx
 *     EtwTraceUIPIHandleValidationError
 *     GetDesktopView
 *     HMIsHandleEntrySecure
 *     HMReferenceObjectByHandle
 *     IsGetDesktopViewSupported
 *     UserSetLastError
 */

CHMRefHwndByHandle *__fastcall CHMRefHwndByHandle::CHMRefHwndByHandle(
        CHMRefHwndByHandle *this,
        HWND a2,
        char a3,
        char a4,
        bool a5,
        bool a6)
{
  struct tagTHREADINFO *v10; // rdi
  PEPROCESS **v11; // rsi
  PEPROCESS *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  if ( (int)HMReferenceObjectByHandle((int)a2, (__int64)a2, this) >= 0 )
  {
    v10 = PtiCurrentShared();
    v11 = *(PEPROCESS ***)(*(_QWORD *)this + 16LL);
    if ( a3 )
    {
      if ( v11 != (PEPROCESS **)v10
        && *(_QWORD *)(*(_QWORD *)this + 24LL) != *((_QWORD *)v10 + 58)
        && (*((_DWORD *)v10 + 124) & 4) == 0
        && ((int)IsGetDesktopViewSupported() < 0
         || !GetDesktopView(*((_QWORD *)v10 + 54), *(_QWORD *)(*(_QWORD *)this + 24LL))) )
      {
        goto LABEL_30;
      }
    }
    if ( a4 && *((_DWORD *)v11[54] + 226) != 1 )
    {
      a4 = 0;
    }
    if ( a6 )
    {
      if ( v11 )
      {
        if ( !CheckAccessEx((int *)(*((_QWORD *)v10 + 54) + 896LL), (int *)v11[54] + 224, a4) )
        {
          v12 = v11[54];
          if ( *v12 != gpepCSRSS )
          {
            EtwTraceUIPIHandleValidationError(*((PEPROCESS **)v10 + 54), v12, (char)a2, 1);
            return this;
          }
        }
      }
    }
    if ( a5 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 24LL);
      if ( v14 != *(_QWORD *)this )
      {
        if ( !UIPrivelegeIsolation::fEnforce
          || (v14 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)this + 16LL) + 496LL), (v14 & 0xC) != 0) )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14, v13, v15);
          v18 = CurrentProcessWin32Process;
          if ( CurrentProcessWin32Process )
          {
            v17 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            v18 = v17 & CurrentProcessWin32Process;
          }
          v19 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 16LL) + 432LL) + 780LL);
          if ( *(_DWORD *)(v18 + 780) != (_DWORD)v19 )
          {
            goto LABEL_26;
          }
          v20 = PsGetCurrentProcessWin32Process(v19, v17, v18);
          v21 = v20;
          if ( v20 )
          {
            v21 = -(__int64)(*(_QWORD *)v20 != 0LL) & v20;
          }
          if ( *(_DWORD *)(v21 + 784) != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 16LL) + 432LL) + 784LL) )
          {
LABEL_26:
            UserSetLastError(5);
            return this;
          }
        }
      }
    }
    if ( (*((_DWORD *)v10 + 124) & 0x20000000) == 0
      || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 54) + 768LL) + 24LL) & 1) == 0
      || (unsigned int)HMIsHandleEntrySecure(a2) )
    {
LABEL_30:
      *((_QWORD *)this + 1) = *(_QWORD *)this;
      *(_QWORD *)this = 0LL;
    }
  }
  return this;
}
