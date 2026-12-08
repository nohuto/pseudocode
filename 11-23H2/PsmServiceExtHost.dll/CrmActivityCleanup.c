/*
 * XREFs of CrmActivityCleanup
 * Callers:
 *     CrmActivityDereference
 *     CrmRpcSrvActivityAllocate
 *     CrmRpcSrvActivityStop
 *     CrmSrvActivityFree
 *     CrmSrvActivityStart
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockReleaseExclusive
 *     CempRbNodeIsInserted
 *     CempRbNodeRemove
 *     CrmLogActivityStop
 *     CrmStateMonitorCleanup
 */

void __fastcall CrmActivityCleanup(const WNF_STATE_NAME *a1)
{
  const WNF_STATE_NAME *v2; // rcx
  ULONG v3; // r13d
  int v4; // r12d
  __int64 v5; // rbx
  _RTL_SRWLOCK *v6; // rdi
  __int64 Ptr_low; // r15
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _RTL_SRWLOCK *v11; // rbx
  bool v12; // zf
  bool v13; // dl
  _RTL_SRWLOCK *Ptr; // r15
  __int64 v15; // rax
  __int64 v17; // rbx
  _RTL_BALANCED_NODE *v18; // rcx
  void *Value; // r8
  void *v20; // r8
  bool v21; // [rsp+30h] [rbp-79h] BYREF
  BOOL v22; // [rsp+34h] [rbp-75h]
  __int64 v23; // [rsp+38h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+40h] [rbp-69h] BYREF
  UUID *v25; // [rsp+60h] [rbp-49h]
  __int64 v26; // [rsp+68h] [rbp-41h]
  __int64 *v27; // [rsp+70h] [rbp-39h]
  __int64 v28; // [rsp+78h] [rbp-31h]
  bool *v29; // [rsp+80h] [rbp-29h]
  __int64 v30; // [rsp+88h] [rbp-21h]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+90h] [rbp-19h] BYREF
  UUID *v32; // [rsp+B0h] [rbp+7h]
  __int64 v33; // [rsp+B8h] [rbp+Fh]
  __int64 *v34; // [rsp+C0h] [rbp+17h]
  __int64 v35; // [rsp+C8h] [rbp+1Fh]

  v2 = a1 + 14;
  v3 = 0;
  if ( a1[13].Data[1] )
  {
    while ( 1 )
    {
      v4 = 1;
      v5 = v2->Value + 56LL * v3;
      v6 = (_RTL_SRWLOCK *)*((_QWORD *)&CrmGlobals + *(unsigned int *)(v5 + 32) + 2);
      Ptr_low = SLODWORD(v6->Ptr);
      LODWORD(v23) = v6->Ptr;
      RtlAcquireSRWLockExclusive(v6 + 1);
      v8 = (_QWORD *)(v5 + 8);
      LODWORD(v6[2].Ptr) = GetCurrentThreadId();
      v9 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v10 = (_QWORD *)v8[1], (_QWORD *)*v10 != v8) )
      {
        __fastfail(3u);
      }
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      v8[1] = v8;
      *v8 = v8;
      v11 = v6 + 3;
      v12 = v11->Ptr == v11;
      v13 = v12;
      v22 = v12;
      if ( !v12 )
      {
        goto LABEL_14;
      }
      CempLockReleaseExclusive((__int64)&v6[1]);
      v4 = 0;
      RtlAcquireSRWLockExclusive(&CrmGlobals);
      dword_1800DC048 = GetCurrentThreadId();
      if ( *((_RTL_SRWLOCK **)&CrmGlobals + Ptr_low + 2) == v6 )
      {
        break;
      }
      CempLockReleaseExclusive((__int64)&CrmGlobals);
      v6 = 0LL;
LABEL_13:
      v13 = v22;
LABEL_14:
      if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 8) != 0 && (qword_1800DB268 & 8) == qword_1800DB268 )
      {
        v21 = v13;
        v27 = &v23;
        v25 = &Uuid;
        v29 = &v21;
        v26 = 16LL;
        LODWORD(v23) = Ptr_low;
        v28 = 4LL;
        v30 = 1LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1800DB250,
          (unsigned __int8 *)dword_1800BF254,
          0LL,
          0LL,
          5u,
          &v24);
      }
      if ( v4 )
      {
        CempLockReleaseExclusive((__int64)&v6[1]);
      }
      ++v3;
      v2 = a1 + 14;
      if ( v3 >= a1[13].Data[1] )
      {
        v2 = a1 + 14;
        goto LABEL_25;
      }
    }
    RtlAcquireSRWLockExclusive(v6 + 1);
    LODWORD(v6[2].Ptr) = GetCurrentThreadId();
    Ptr = (_RTL_SRWLOCK *)v11->Ptr;
    v12 = v11->Ptr == v11;
    v22 = v12;
    if ( v12 && (v15 = SLODWORD(v6->Ptr), *((_RTL_SRWLOCK **)&CrmGlobals + v15 + 2) == v6) )
    {
      *((_QWORD *)&CrmGlobals + v15 + 2) = 0LL;
      CempLockReleaseExclusive((__int64)&v6[1]);
      CempLockReleaseExclusive((__int64)&CrmGlobals);
      v4 = 0;
    }
    else
    {
      CempLockReleaseExclusive((__int64)&v6[1]);
      v4 = 0;
      CempLockReleaseExclusive((__int64)&CrmGlobals);
      if ( Ptr != v11 )
      {
LABEL_12:
        LODWORD(Ptr_low) = v23;
        goto LABEL_13;
      }
    }
    CrmStateMonitorCleanup((__int64)v6);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    goto LABEL_12;
  }
LABEL_25:
  if ( v2->Value )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v2->Value);
  }
  v17 = *(_QWORD *)(a1[6].Value + 16);
  RtlAcquireSRWLockExclusive(&stru_1800DC1D0);
  dword_1800DC1D8 = GetCurrentThreadId();
  if ( CempRbNodeIsInserted((__int64)&a1[3]) )
  {
    CempRbNodeRemove(&Parent, v18);
    dword_1800DC1D8 = 0;
    RtlReleaseSRWLockExclusive(&stru_1800DC1D0);
    if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 1LL) )
    {
      v32 = &Uuid;
      v34 = &v23;
      v33 = 16LL;
      v23 = v17;
      v35 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1800DB250,
        (unsigned __int8 *)dword_1800BE5B0,
        0LL,
        0LL,
        4u,
        &v31);
    }
  }
  else
  {
    dword_1800DC1D8 = 0;
    RtlReleaseSRWLockExclusive(&stru_1800DC1D0);
  }
  if ( a1[19].Data[0] || a1[19].Data[1] )
  {
    NtDeleteWnfStateName(a1 + 19);
  }
  if ( a1[18].Data[0] || a1[18].Data[1] )
  {
    NtDeleteWnfStateName(a1 + 18);
  }
  Value = (void *)a1[28].Value;
  if ( Value )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value);
  }
  v20 = (void *)a1[29].Value;
  if ( v20 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
  }
  CrmLogActivityStop((__int64)a1);
}
