/*
 * XREFs of NtUserMessageCall
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall NtUserMessageCall(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  int v7; // ebp
  __int64 v8; // r15
  char v9; // di
  __int64 v12; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  PERESOURCE *v16; // rax
  __int64 v17; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  PERESOURCE *v29; // rax
  __int64 v30; // rdi
  __int64 *v31; // rax
  int v32; // r14d
  __int64 v33; // rsi
  __int128 v34; // [rsp+40h] [rbp-58h] BYREF
  __int64 v35; // [rsp+50h] [rbp-48h]

  v7 = 0;
  v8 = a2;
  v9 = 0;
  v12 = 0LL;
  if ( (a2 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    UserSetLastError(87);
    return 0LL;
  }
  if ( ((a1 + 1) & 0xFFFFFFFFFFFEFFFFuLL) == 0 && (unsigned int)(a6 - 695) <= 1 )
  {
    v12 = -1LL;
LABEL_8:
    v9 = 1;
    goto LABEL_9;
  }
  if ( a6 != 689 || a2 - 992 <= 8 )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
LABEL_9:
    if ( v9 || !(unsigned __int8)ShouldRunShared(5LL) )
    {
      EnterCrit(0LL, 1LL);
    }
    else
    {
      EnterSharedCrit(v15, v14);
    }
    v16 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( !ExIsResourceAcquiredSharedLite(*v16) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v17 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v17 = *ThreadWin32Thread;
    }
    if ( v12 == -1 )
    {
      break;
    }
    v19 = ValidateHwnd(a1);
    v12 = v19;
    if ( !v19 )
    {
      UserSessionSwitchLeaveCrit(v21, v20, v22, v23);
      return 0LL;
    }
    if ( *(_QWORD *)(v19 + 16) == v17 )
    {
      v21 = *(_QWORD *)(v19 + 40);
      if ( (*(_BYTE *)(v21 + 18) & 4) == 0 )
      {
        break;
      }
    }
    if ( v9 )
    {
      break;
    }
    v9 = 1;
    UserSessionSwitchLeaveCrit(v21, v20, v22, v23);
  }
  v35 = 0LL;
  v34 = 0LL;
  if ( v12 != -1 )
  {
    *(_QWORD *)&v34 = *(_QWORD *)(v17 + 424);
    *(_QWORD *)(v17 + 424) = &v34;
    *((_QWORD *)&v34 + 1) = v12;
    HMLockObject(v12);
  }
  if ( v9 )
  {
    if ( (unsigned int)v8 < 0x400 )
    {
      _mm_lfence();
      LOBYTE(v7) = a7 != 0;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, int, int))gapfnMessageCall[(unsigned __int8)MessageTable[v8]])(
              v12,
              (unsigned int)v8,
              a3,
              a4,
              a5,
              a6,
              v7);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))mpFnidPfn[((_BYTE)a6 + 6) & 0x1F])(
              v12,
              (unsigned int)v8,
              a3,
              a4,
              a5);
    }
  }
  else
  {
    v29 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( !ExIsResourceAcquiredSharedLite(*v29) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v30 = 0LL;
    v31 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v31 )
    {
      v30 = *v31;
    }
    v32 = *(_DWORD *)(v30 + 1556);
    *(_DWORD *)(v30 + 1556) = 0;
    if ( (unsigned int)v8 < 0x400 )
    {
      _mm_lfence();
      LOBYTE(v7) = a7 != 0;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, int, int))gapfnMessageCall[(unsigned __int8)MessageTable[v8]])(
              v12,
              (unsigned int)v8,
              a3,
              a4,
              a5,
              a6,
              v7);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))mpFnidPfn[((_BYTE)a6 + 6) & 0x1F])(
              v12,
              (unsigned int)v8,
              a3,
              a4,
              a5);
    }
    *(_DWORD *)(v30 + 1556) = v32;
  }
  v33 = v24;
  if ( v12 != -1 )
  {
    ThreadUnlock1(v26, v25, v27);
  }
  UserSessionSwitchLeaveCrit(v26, v25, v27, v28);
  return v33;
}
