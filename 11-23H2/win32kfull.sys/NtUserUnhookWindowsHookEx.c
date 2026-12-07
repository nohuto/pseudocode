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
  __int64 v15; // rdx
  struct tagHOOK *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // edi
  char *v21; // rbx
  tagDomLock *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v27[3]; // [rsp+21h] [rbp-38h] BYREF
  int v28; // [rsp+24h] [rbp-35h]
  __int64 DomainLockRef; // [rsp+28h] [rbp-31h] BYREF
  char v30; // [rsp+30h] [rbp-29h] BYREF
  __int64 v31; // [rsp+38h] [rbp-21h]
  char v32; // [rsp+40h] [rbp-19h]
  __int64 v33; // [rsp+48h] [rbp-11h]
  char v34; // [rsp+50h] [rbp-9h]
  __int64 v35; // [rsp+58h] [rbp-1h]
  char v36; // [rsp+60h] [rbp+7h] BYREF
  __int64 v37; // [rsp+68h] [rbp+Fh]
  char v38; // [rsp+70h] [rbp+17h]
  __int64 v39; // [rsp+78h] [rbp+1Fh]
  char v40; // [rsp+80h] [rbp+27h]

  EnterSharedCrit(a1, a2);
  v3 = 0;
  DLT = DLT_HOOK::getDLT();
  v32 = 0;
  DomainLockRef = GetDomainLockRef(DLT);
  v5 = &v30;
  v6 = 0;
  v31 = gDomainDummyLock;
  v33 = 0LL;
  v30 = 1;
  v34 = 0;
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
  v34 = 1;
  v8 = HMValidateHandle(a1, 5u);
  if ( v8 )
  {
    if ( (byte_1C031CD29[*(int *)(v8 + 48)] & 4) != 0 || *(__int64 *)(*(_QWORD *)(v8 + 24) - 48LL) <= 1 )
    {
      if ( *(__int64 *)(*(_QWORD *)(v8 + 24) - 48LL) <= 1 )
      {
        v28 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 6840);
      }
      v13 = DLT_HOOK::getDLT();
      v14 = GetDomainLockRef(v13);
      v37 = gDomainDummyLock;
      v35 = v14;
      v36 = 1;
      v38 = 0;
      v39 = 0LL;
      if ( v14 )
      {
        tagDomLock::UnLockExclusive(v14);
      }
      v40 = 1;
      LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v26, v15);
      EnterLeaveCrit::EnterLeaveCrit((__int64)v27, 1u, 0);
      v16 = (struct tagHOOK *)HMValidateHandle(a1, 5u);
      if ( v16 )
      {
        v3 = zzzUnhookWindowsHookEx(v16);
      }
      LeaveEditionCrit((__int64)v27, v17, v18, v19);
      LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v26);
      if ( v40 )
      {
        v20 = 0;
        v21 = &v36;
        do
        {
          v22 = (tagDomLock *)*((_QWORD *)v21 - 1);
          if ( v22 )
          {
            if ( *v21 )
            {
              tagDomLock::LockExclusive(v22);
            }
            else
            {
              tagDomLock::LockShared(v22);
            }
          }
          ++v20;
          v21 += 16;
        }
        while ( !v20 );
      }
    }
    else
    {
      v3 = zzzUnhookWindowsHookEx((struct tagHOOK *)v8);
    }
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    LeaveEditionCrit((__int64)&v26, v23, v24, v25);
    return v3;
  }
  else
  {
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    LeaveEditionCrit((__int64)&v26, v9, v10, v11);
    return 0LL;
  }
}
