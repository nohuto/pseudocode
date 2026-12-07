/*
 * XREFs of TppIopExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     LdrAddRefDll
 *     LdrLockLoaderLock
 *     LdrUnlockLoaderLock
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     TppCleanupGroupMemberCallbackProlog
 */

int __fastcall TppIopExecuteCallback(_QWORD *Instance, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  void *v7; // r14
  int v8; // esi
  signed __int32 v9; // ecx
  bool v10; // zf
  signed __int32 v11; // eax
  int v12; // edi
  _DWORD *SharedData; // rcx
  _BYTE *v14; // rdi
  _BYTE *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r10
  _QWORD *ThreadPoolData; // rcx
  unsigned int v20; // eax
  __int64 v21; // r9
  _QWORD *v22; // rsi
  struct _PEB *v23; // rax
  _DWORD *v24; // rcx
  PVOID Cookie; // [rsp+38h] [rbp-40h] BYREF

  Cookie = 0LL;
  v6 = a2 - 200;
  v7 = *(void **)(a2 - 200 + 136);
  if ( v7 )
  {
    v8 = 1;
    LdrLockLoaderLock(0, 0LL, &Cookie);
  }
  else
  {
    v8 = 0;
  }
  _m_prefetchw((const void *)(v6 + 280));
  v9 = *(_DWORD *)(v6 + 280);
  while ( v9 > 0 )
  {
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 280), v9 - 1, v9);
    v10 = v9 == v11;
    v9 = v11;
    if ( v10 )
    {
      v12 = 1;
      goto LABEL_7;
    }
  }
  v12 = 0;
LABEL_7:
  if ( v8 && v12 )
  {
    if ( LdrAddRefDll(0, v7) >= 0 )
    {
      Instance[21] = v7;
      *((_DWORD *)Instance + 36) |= 0x100u;
    }
    else
    {
      v12 = 0;
    }
  }
  if ( v8 )
  {
    LdrUnlockLoaderLock(0, Cookie);
  }
  if ( v12 )
  {
    TppCleanupGroupMemberCallbackProlog(Instance, v6);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v15 = (char *)NtCurrentPeb()->SharedData + 556;
      v14 = (_BYTE *)(&SharedUserData + 902);
    }
    else
    {
      v14 = (_BYTE *)(&SharedUserData + 902);
      v15 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v15 )
    {
      RtlpTpETWCallbackStart(
        *(_QWORD *)(v6 + 144),
        a2,
        *(_QWORD *)(v6 + 80),
        *(_QWORD *)(v6 + 88),
        *(_QWORD *)(v6 + 104));
    }
    v16 = *(_QWORD *)(v6 + 104);
    v17 = *(_QWORD *)(v6 + 88);
    v18 = *(_QWORD *)(v6 + 80);
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      ++ThreadPoolData[2];
      v20 = ((unsigned __int8)*((_DWORD *)ThreadPoolData + 3) - 1) & 1;
      *((_DWORD *)ThreadPoolData + 3) = v20;
      v21 = 4LL * v20;
      v22 = &ThreadPoolData[v21 + 4];
      *v22 = v18;
      ThreadPoolData[v21 + 5] = v17;
      ThreadPoolData[v21 + 6] = v16;
      ThreadPoolData[v21 + 7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v22 = 0LL;
    }
    Instance[11] = *(_QWORD *)(v6 + 80);
    Instance[12] = *(_QWORD *)(v6 + 88);
    (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, __int64, __int64))(v6 + 80))(
      Instance,
      *(_QWORD *)(v6 + 88),
      a3,
      a4,
      v6);
    v23 = NtCurrentPeb();
    v24 = v23->SharedData;
    if ( v24 && *v24 )
    {
      v23 = NtCurrentPeb();
      v14 = (char *)v23->SharedData + 556;
    }
    if ( *v14 )
    {
      LODWORD(v23) = RtlpTpETWCallbackStop(
                       *(_QWORD *)(v6 + 144),
                       a2,
                       *(_QWORD *)(v6 + 80),
                       *(_QWORD *)(v6 + 88),
                       *(_QWORD *)(v6 + 104));
    }
    if ( v22 )
    {
      v23 = (struct _PEB *)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias);
      if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) >= v22[3] )
      {
        v23 = (struct _PEB *)((char *)v23 - v22[3]);
        v22[3] = v23;
      }
    }
  }
  else
  {
    LODWORD(v23) = _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF);
    if ( (_DWORD)v23 == 1 )
    {
      LODWORD(v23) = (**(__int64 (__fastcall ***)(__int64))(v6 + 8))(v6);
    }
  }
  return (int)v23;
}
