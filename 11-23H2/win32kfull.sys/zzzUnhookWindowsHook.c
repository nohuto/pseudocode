/*
 * XREFs of zzzUnhookWindowsHook
 * Callers:
 *     NtUserUnhookWindowsHook
 * Callees:
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     PhkFirstValid
 *     PhkNextValid
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     zzzUnhookWindowsHookEx
 */

__int64 __fastcall zzzUnhookWindowsHook(int a1, __int64 a2)
{
  unsigned int DLT; // eax
  unsigned int v5; // ebx
  char *v6; // rsi
  char v7; // di
  int v8; // r14d
  tagDomLock *v9; // rcx
  struct tagTHREADINFO *v10; // r14
  __int64 i; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r9
  char v19; // di
  tagDomLock *DomainLockRef; // [rsp+50h] [rbp-9h] BYREF
  char v21; // [rsp+58h] [rbp-1h] BYREF
  __int64 v22; // [rsp+60h] [rbp+7h]
  char v23; // [rsp+68h] [rbp+Fh]
  __int64 v24; // [rsp+70h] [rbp+17h]
  char v25; // [rsp+78h] [rbp+1Fh]

  if ( (unsigned int)(a1 + 1) > 0xF )
  {
    UserSetLastError(1426);
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v19 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v19,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        3u,
        5u,
        0x19u,
        (GUID *)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids,
        a1);
    }
    return 0LL;
  }
  else
  {
    DLT = DLT_HOOK::getDLT();
    v5 = 0;
    DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
    v6 = &v21;
    v22 = gDomainDummyLock;
    v7 = 1;
    v21 = 1;
    v24 = 0LL;
    v8 = 0;
    v23 = 0;
    v25 = 0;
    do
    {
      v9 = (tagDomLock *)*((_QWORD *)v6 - 1);
      if ( v9 )
      {
        if ( *v6 )
        {
          tagDomLock::LockExclusive(v9);
        }
        else
        {
          tagDomLock::LockShared(v9);
        }
      }
      ++v8;
      v6 += 16;
    }
    while ( !v8 );
    v25 = 1;
    v10 = PtiCurrentShared();
    for ( i = PhkFirstValid((__int64)v10, a1); ; i = PhkNextValid(v13) )
    {
      v13 = i;
      if ( !i )
      {
        UserSetLastError(1431);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        LOBYTE(v15) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v15,
            v16,
            3u,
            5u,
            0x1Bu,
            (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
        }
        if ( v25 && DomainLockRef )
        {
          if ( v21 )
          {
            tagDomLock::UnLockExclusive(DomainLockRef, v14, v15);
          }
          else
          {
            tagDomLock::UnLockShared(DomainLockRef);
          }
        }
        return 0LL;
      }
      v12 = *(_DWORD *)(i + 68) == -1
          ? *(_QWORD *)(i + 56)
          : *(_QWORD *)(i + 56) + *(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 54) + 8LL * *(int *)(i + 68) + 408);
      if ( v12 == a2 )
      {
        break;
      }
    }
    if ( *(struct tagTHREADINFO **)(v13 + 16) == v10 )
    {
      v5 = zzzUnhookWindowsHookEx((struct tagHOOK *)v13);
    }
    else
    {
      UserSetLastError(5);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v17,
          3u,
          5u,
          0x1Au,
          (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
      }
    }
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    return v5;
  }
}
