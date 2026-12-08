/*
 * XREFs of NtUserUnhookWindowsHookEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCrit@@QEAA@W4GuiThreadContext@@W4HandleToObjILCheck@@@Z
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     __security_check_cookie
 *     HMValidateHandle
 *     LeaveEditionCrit
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     zzzUnhookWindowsHookEx
 */

__int64 __fastcall NtUserUnhookWindowsHookEx(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned int DLT; // eax
  char *v5; // rbx
  int v6; // edi
  tagDomLock *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v13; // eax
  __int64 v14; // rax
  struct tagHOOK *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // edi
  char *v20; // rbx
  tagDomLock *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v26[3]; // [rsp+21h] [rbp-38h] BYREF
  int v27; // [rsp+24h] [rbp-35h]
  __int64 DomainLockRef; // [rsp+28h] [rbp-31h] BYREF
  char v29; // [rsp+30h] [rbp-29h] BYREF
  __int64 v30; // [rsp+38h] [rbp-21h]
  char v31; // [rsp+40h] [rbp-19h]
  __int64 v32; // [rsp+48h] [rbp-11h]
  char v33; // [rsp+50h] [rbp-9h]
  __int64 v34; // [rsp+58h] [rbp-1h]
  char v35; // [rsp+60h] [rbp+7h] BYREF
  __int64 v36; // [rsp+68h] [rbp+Fh]
  char v37; // [rsp+70h] [rbp+17h]
  __int64 v38; // [rsp+78h] [rbp+1Fh]
  char v39; // [rsp+80h] [rbp+27h]

  EnterSharedCrit(a1, a2);
  v3 = 0;
  DLT = DLT_HOOK::getDLT();
  v31 = 0;
  DomainLockRef = GetDomainLockRef(DLT);
  v5 = &v29;
  v6 = 0;
  v30 = gDomainDummyLock;
  v32 = 0LL;
  v29 = 1;
  v33 = 0;
  do
  {
    v7 = (tagDomLock *)*((_QWORD *)v5 - 1);
    if ( v7 )
    {
      if ( *v5 )
      {
        tagDomLock::LockExclusive(v7);
      }
      else
      {
        tagDomLock::LockShared(v7);
      }
    }
    ++v6;
    v5 += 16;
  }
  while ( !v6 );
  v33 = 1;
  v8 = HMValidateHandle(a1, 5u);
  if ( v8 )
  {
    if ( (byte_1C031CD29[*(int *)(v8 + 48)] & 4) != 0 || *(__int64 *)(*(_QWORD *)(v8 + 24) - 48LL) <= 1 )
    {
      if ( *(__int64 *)(*(_QWORD *)(v8 + 24) - 48LL) <= 1 )
      {
        v27 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 6840);
      }
      v13 = DLT_HOOK::getDLT();
      v14 = GetDomainLockRef(v13);
      v36 = gDomainDummyLock;
      v34 = v14;
      v35 = 1;
      v37 = 0;
      v38 = 0LL;
      if ( v14 )
      {
        tagDomLock::UnLockExclusive(v14);
      }
      v39 = 1;
      LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v25);
      EnterLeaveCrit::EnterLeaveCrit((__int64)v26, 1u, 0);
      v15 = (struct tagHOOK *)HMValidateHandle(a1, 5u);
      if ( v15 )
      {
        v3 = zzzUnhookWindowsHookEx(v15);
      }
      LeaveEditionCrit((__int64)v26, v16, v17, v18);
      LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v25);
      if ( v39 )
      {
        v19 = 0;
        v20 = &v35;
        do
        {
          v21 = (tagDomLock *)*((_QWORD *)v20 - 1);
          if ( v21 )
          {
            if ( *v20 )
            {
              tagDomLock::LockExclusive(v21);
            }
            else
            {
              tagDomLock::LockShared(v21);
            }
          }
          ++v19;
          v20 += 16;
        }
        while ( !v19 );
      }
    }
    else
    {
      v3 = zzzUnhookWindowsHookEx((struct tagHOOK *)v8);
    }
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    LeaveEditionCrit((__int64)&v25, v22, v23, v24);
    return v3;
  }
  else
  {
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    LeaveEditionCrit((__int64)&v25, v9, v10, v11);
    return 0LL;
  }
}
