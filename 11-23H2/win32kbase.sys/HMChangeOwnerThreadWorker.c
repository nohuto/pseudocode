/*
 * XREFs of HMChangeOwnerThreadWorker
 * Callers:
 *     HMChangeOwnerThread
 *     MarkThreadsObjects
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     _guard_dispatch_icall_nop
 *     EtwTraceUserUpdateHandleOwner
 *     IsGetClassPtrSupported
 *     LockObjectAssignment
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

LONG_PTR __fastcall HMChangeOwnerThreadWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // r15
  __int64 v6; // rax
  char *v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rcx
  HANDLE ThreadId; // rax
  unsigned __int8 v11; // cl
  __int64 v12; // rdx
  int EtwUserHandleType; // eax
  int v14; // r8d
  LONG_PTR result; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rsi
  __int64 CurrentProcessWin32Process; // rax

  v2 = *(_QWORD *)(a1 + 16);
  v4 = gpKernelHandleTable;
  v6 = (unsigned __int16)*(_DWORD *)a1;
  v7 = (char *)qword_1C0285EA8 + (unsigned int)(dword_1C0285EB0 * v6);
  v8 = 3 * v6;
  if ( v2 == a2 && !gbIgnoreStressedOutStuff )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3669);
  }
  v9 = *(_QWORD *)(v4[v8 + 1] + 432LL);
  --*(_DWORD *)(v9 + 68);
  v4[v8 + 1] = a2;
  ThreadId = PsGetThreadId(*(PETHREAD *)a2);
  v11 = v7[24];
  *((_QWORD *)v7 + 1) = ThreadId;
  EtwUserHandleType = GetEtwUserHandleType(v11, v12, (unsigned int)ThreadId & 0xFFFFFFFC);
  EtwTraceUserUpdateHandleOwner(*(_QWORD *)v4[v8], EtwUserHandleType, v14);
  *(_QWORD *)(a1 + 16) = v4[v8 + 1];
  result = v4[v8 + 1];
  ++*(_DWORD *)(*(_QWORD *)(result + 432) + 68LL);
  v16 = (unsigned int)(unsigned __int8)v7[24] - 1;
  if ( v7[24] == 1 )
  {
    ++*(_DWORD *)(a2 + 912);
    --*(_DWORD *)(v2 + 912);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0
      && qword_1C028DC18
      && (int)qword_1C028DC18() >= 0
      && qword_1C028DC20
      && (unsigned int)qword_1C028DC20(a1) )
    {
      ++*(_DWORD *)(a2 + 916);
      --*(_DWORD *)(v2 + 916);
    }
    if ( v2 != a2 )
    {
      if ( (*(_DWORD *)(a1 + 320) & 0x10000000) != 0 )
      {
        --*(_DWORD *)(v2 + 920);
        if ( !gbInDestroyHandleTableObjects
          && !IS_USERCRIT_OWNED_EXCLUSIVE(v16)
          && (!IS_USERCRIT_OWNED_AT_ALL()
           || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
           && !tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
        {
          __int2c();
        }
        if ( (*((_BYTE *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*(_DWORD *)a1 + 25) & 1) != 0 )
        {
          *(_DWORD *)(a1 + 320) &= ~0x10000000u;
        }
        else
        {
          ++*(_DWORD *)(a2 + 920);
        }
      }
      if ( a1 == *(_QWORD *)(v2 + 792) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3725);
      }
    }
    result = *(_QWORD *)(v2 + 432);
    if ( *(_QWORD *)(a2 + 432) != result )
    {
      if ( (int)IsGetClassPtrSupported() < 0
        || ((v19 = hModuleWin,
             v17 = *(_QWORD *)(a2 + 432),
             v18 = **(unsigned __int16 **)(*(_QWORD *)(a1 + 136) + 8LL),
             !qword_1C028DC30)
          ? (v20 = 0LL)
          : (v20 = (__int64 *)qword_1C028DC30(v18, v17, hModuleWin)),
            !v20) )
      {
        v23 = *(_QWORD *)(a1 + 24);
        if ( v23 )
        {
          v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 40) + 56LL) + 16LL) + 432LL);
        }
        else
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v18, v17, v19);
          v24 = CurrentProcessWin32Process;
          if ( CurrentProcessWin32Process )
          {
            v24 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
          }
        }
        if ( (int)IsGetClassPtrSupported() >= 0 && qword_1C028DC30 )
        {
          v20 = (__int64 *)qword_1C028DC30(*((unsigned __int16 *)gpsi + 455), v24, hModuleWin);
        }
        else
        {
          v20 = 0LL;
        }
      }
      if ( qword_1C028DC38 && (int)qword_1C028DC38() >= 0 && qword_1C028DC40 )
      {
        qword_1C028DC40(*(_QWORD *)(v2 + 432), a1);
      }
      v21 = *v20;
      if ( *v20 )
      {
        v22 = *(_QWORD *)(v21 + 16);
      }
      else
      {
        v22 = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL) = v22;
      *(_QWORD *)(a1 + 136) = v21;
      result = (LONG_PTR)qword_1C028DC48;
      if ( qword_1C028DC48 )
      {
        result = qword_1C028DC48();
        if ( (int)result >= 0 )
        {
          if ( !qword_1C028DC50 || (result = qword_1C028DC50(*(_QWORD *)(a1 + 136), a1), !(_DWORD)result) )
          {
            result = *(_QWORD *)(a1 + 136);
            ++*(_DWORD *)(result + 72);
          }
        }
      }
    }
  }
  else if ( v7[24] == 5 )
  {
    result = *(unsigned int *)(a1 + 64);
    if ( (result & 1) != 0 )
    {
      return LockObjectAssignment((void **)(a1 + 80), *(void **)(v2 + 464));
    }
  }
  return result;
}
