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

__int64 __fastcall zzzUnhookWindowsHook(unsigned int a1, __int64 a2)
{
  unsigned int DLT; // eax
  unsigned int v5; // ebx
  char *v6; // rsi
  char v7; // di
  int v8; // r14d
  tagDomLock *v9; // rcx
  struct tagTHREADINFO *v10; // r14
  __int64 i; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r9
  char v20; // di
  tagDomLock *DomainLockRef; // [rsp+50h] [rbp-9h] BYREF
  char v22; // [rsp+58h] [rbp-1h] BYREF
  __int64 v23; // [rsp+60h] [rbp+7h]
  char v24; // [rsp+68h] [rbp+Fh]
  __int64 v25; // [rsp+70h] [rbp+17h]
  char v26; // [rsp+78h] [rbp+1Fh]

  if ( a1 + 1 > 0xF )
  {
    UserSetLastError(1426);
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v20,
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
    v6 = &v22;
    v23 = gDomainDummyLock;
    v7 = 1;
    v22 = 1;
    v25 = 0LL;
    v8 = 0;
    v24 = 0;
    v26 = 0;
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
    v26 = 1;
    v10 = PtiCurrentShared();
    for ( i = PhkFirstValid((__int64)v10, a1); ; i = PhkNextValid(v14, v12) )
    {
      v14 = i;
      if ( !i )
      {
        UserSetLastError(1431);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        LOBYTE(v16) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v16,
            v17,
            3u,
            5u,
            0x1Bu,
            (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
        }
        if ( v26 && DomainLockRef )
        {
          if ( v22 )
          {
            tagDomLock::UnLockExclusive(DomainLockRef, v15, v16);
          }
          else
          {
            tagDomLock::UnLockShared(DomainLockRef);
          }
        }
        return 0LL;
      }
      v13 = *(_DWORD *)(i + 68) == -1
          ? *(_QWORD *)(i + 56)
          : *(_QWORD *)(i + 56) + *(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 54) + 8LL * *(int *)(i + 68) + 408);
      if ( v13 == a2 )
      {
        break;
      }
    }
    if ( *(struct tagTHREADINFO **)(v14 + 16) == v10 )
    {
      v5 = zzzUnhookWindowsHookEx((struct tagHOOK *)v14);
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
          v18,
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
