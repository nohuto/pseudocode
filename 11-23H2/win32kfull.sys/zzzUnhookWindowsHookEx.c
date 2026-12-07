/*
 * XREFs of zzzUnhookWindowsHookEx
 * Callers:
 *     NtUserUnhookWindowsHookEx
 *     zzzCancelJournalling
 *     zzzSetWindowsHookEx
 *     zzzUnhookWindowsHook
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ??1?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?zzzJournalAttach@@YAHPEAUtagTHREADINFO@@H@Z
 *     __security_check_cookie
 *     FreeHook
 *     PhkFirstGlobalValid
 *     PhkNextValid
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall zzzUnhookWindowsHookEx(struct tagHOOK *a1)
{
  int v2; // r9d
  struct tagTHREADINFO *v3; // r14
  _BYTE *v4; // r13
  int v6; // esi
  char v7; // di
  unsigned int DLT; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r12d
  char *v13; // r15
  tagDomLock *v14; // rcx
  __int64 i; // rax
  __int64 v16; // rdx
  __int128 v17; // [rsp+50h] [rbp-49h] BYREF
  __int64 v18; // [rsp+60h] [rbp-39h]
  __int64 DomainLockRef; // [rsp+68h] [rbp-31h]
  char v20; // [rsp+70h] [rbp-29h] BYREF
  __int64 v21; // [rsp+78h] [rbp-21h]
  char v22; // [rsp+80h] [rbp-19h]
  __int64 v23; // [rsp+88h] [rbp-11h]
  char v24; // [rsp+90h] [rbp-9h]
  tagDomLock *v25; // [rsp+98h] [rbp-1h] BYREF
  char v26; // [rsp+A0h] [rbp+7h]
  char v27; // [rsp+C0h] [rbp+27h]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v25);
  v3 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  if ( (*((_DWORD *)a1 + 16) & 0x80u) != 0 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v2,
        3u,
        5u,
        0x1Cu,
        (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids,
        a1);
    }
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::~ObjectLockRecursive<>((__int64)&v25);
    return 0LL;
  }
  else
  {
    v4 = &unk_1C031CD28;
    if ( (*((_BYTE *)&unk_1C031CD28 + *((int *)a1 + 12) + 1) & 4) != 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      DLT = DLT_HOOK::getDLT();
      DomainLockRef = GetDomainLockRef(DLT);
      v21 = gDomainDummyLock;
      v20 = 1;
      v22 = 0;
      v23 = 0LL;
      if ( DomainLockRef )
      {
        tagDomLock::UnLockExclusive();
      }
      v24 = 1;
      ThreadLock((__int64)a1, (__int64)&v17);
      zzzJournalAttach(v3, 0);
      a1 = (struct tagHOOK *)ThreadUnlock1(v10, v9, v11);
      if ( v24 )
      {
        v12 = 0;
        v13 = &v20;
        do
        {
          v14 = (tagDomLock *)*((_QWORD *)v13 - 1);
          if ( v14 )
          {
            if ( *v13 )
            {
              tagDomLock::LockExclusive(v14);
            }
            else
            {
              tagDomLock::LockShared(v14);
            }
          }
          ++v12;
          v13 += 16;
        }
        while ( !v12 );
      }
    }
    if ( a1 )
    {
      FreeHook(a1);
    }
    if ( (*((_DWORD *)v3 + 124) & 0x40000) != 0 )
    {
      v6 = -1;
      do
      {
        if ( (*v4 & 0x10) != 0 )
        {
          for ( i = PhkFirstGlobalValid((__int64)v3, (unsigned int)v6); i; i = PhkNextValid(i, v16) )
          {
            if ( *(struct tagTHREADINFO **)(i + 16) == v3 )
            {
              goto LABEL_6;
            }
          }
        }
        ++v6;
        ++v4;
      }
      while ( v6 <= 14 );
      *((_DWORD *)v3 + 124) &= ~0x40000u;
    }
LABEL_6:
    if ( v27 && v25 )
    {
      if ( v26 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v25);
      }
    }
    return 1LL;
  }
}
