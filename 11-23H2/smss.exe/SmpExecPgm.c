/*
 * XREFs of SmpExecPgm
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SmpDereferenceKnownSubSys
 *     SmpGetMuSessionIdFromClientContext
 *     SmpSbCreateSession
 *     SmpSearchKnownSubSysDatabase
 *     SmpSessionIdToInitialSessionIndex
 *     SmpSetCoreProcessIds
 */

__int64 __fastcall SmpExecPgm(__int64 a1, __int64 a2)
{
  int MuSessionIdFromClientContext; // eax
  __int64 v5; // r9
  int v6; // r15d
  __int64 v7; // rax
  unsigned int v8; // edi
  BOOL v9; // r12d
  __int64 v10; // rsi
  volatile signed __int32 *v11; // r14
  NTSTATUS Session; // eax
  int v13; // eax
  _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 v14; // xmm1
  int v15; // ecx
  volatile signed __int32 *v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  void *v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h]
  int v22; // [rsp+68h] [rbp-98h]
  _PORT_MESSAGE SendMessageW; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+1A8h] [rbp+A8h]
  __int64 v27; // [rsp+1B0h] [rbp+B0h]

  MuSessionIdFromClientContext = SmpGetMuSessionIdFromClientContext(a2, &v19);
  v6 = MuSessionIdFromClientContext;
  if ( !v19 )
  {
    v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    v8 = -1073741823;
    SmpGlobalLog[2 * v7 + 2] = 164;
LABEL_10:
    SmpGlobalLog[2 * v7 + 3] = v8;
    *(_QWORD *)&SmpGlobalLog[2 * v7 + 4] = a1;
    return v8;
  }
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( (*(_BYTE *)a2 & 8) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 32);
    v9 = **(_DWORD **)(v10 + 16) == 2;
  }
  Session = SmpSbCreateSession(
              MuSessionIdFromClientContext,
              v19,
              (_RTL_USER_PROCESS_INFORMATION *)(a1 + 48),
              v5,
              (_OWORD *)((a1 + 8) & -(__int64)(*(_BYTE *)(a1 + 152) != 0)));
  v8 = Session;
  if ( v9 && Session >= 0 )
  {
    v13 = *(_DWORD *)(a1 + 120);
    if ( v13 != 1 )
    {
      v20 = 1;
      v21 = 0LL;
      v22 = v13;
      v11 = SmpSearchKnownSubSysDatabase(v6, (__int64)&v20);
      if ( !v11 )
      {
        v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        SmpGlobalLog[2 * v7 + 2] = 242;
        goto LABEL_10;
      }
    }
    v17 = v11;
    if ( v6 == *(_DWORD *)SmpCoreProcessIds )
    {
      if ( *(_DWORD *)(a1 + 120) == 1 )
      {
        SmpCoreSubsysProcess[0] = (HANDLE)-1LL;
      }
      else
      {
        SmpCoreSubsysProcess[0] = *((HANDLE *)v11 + 4);
      }
    }
    v18 = *(_QWORD *)(a1 + 72);
    if ( *(_QWORD *)(v10 + 72) != SmpUniqueProcessId )
    {
      if ( !v11 || (unsigned int)(*((_DWORD *)v11 + 6) - 2) > 1 )
      {
        v8 = -1073741823;
        goto LABEL_24;
      }
      if ( (*(_BYTE *)v10 & 1) != 0
        || (_m_prefetchw((const void *)v10), (_InterlockedOr((volatile signed __int32 *)v10, 1u) & 1) != 0) )
      {
        v8 = -1073741823;
        goto LABEL_25;
      }
      v14 = *(_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)(v10 + 80);
      *(_OWORD *)&SendMessageW.u1.s1.DataLength = *(_OWORD *)(v10 + 64);
      SendMessageW.ClientViewSize = *(_QWORD *)(v10 + 96);
      *(_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)((char *)&SendMessageW.8 + 8) = v14;
      v24 = 5LL;
      v25 = v6;
      v26 = v18;
      v27 = *((_QWORD *)v11 + 6);
      NtAlpcSendWaitReceivePort(SmpApiConnectionPort, 0x10000u, &SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (unsigned int)SmpSessionIdToInitialSessionIndex(v6) != -1 )
    {
      SmpSetCoreProcessIds(v15, (_BYTE **)&v17, 0LL);
    }
    if ( v6 != *(_DWORD *)SmpCoreProcessIds )
    {
LABEL_24:
      if ( !v11 )
      {
        return v8;
      }
LABEL_25:
      SmpDereferenceKnownSubSys(v11);
    }
  }
  return v8;
}
