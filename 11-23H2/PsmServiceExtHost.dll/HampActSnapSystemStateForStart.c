/*
 * XREFs of ?HampActSnapSystemStateForStart@@YAXPEAU_HAM_ACTIVITY@@PEAU_HAM_ACT_START_SYSTEM_STATE@@@Z
 * Callers:
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 * Callees:
 *     <none>
 */

void __fastcall HampActSnapSystemStateForStart(struct _HAM_ACTIVITY *a1, struct _HAM_ACT_START_SYSTEM_STATE *Buffer)
{
  DWORD v4; // ebp
  unsigned __int64 v5; // rsi
  _QWORD *Value; // rdi
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // eax
  __int64 *v10; // rax
  __int64 v11; // rdx
  bool v12; // zf
  DWORD v13; // esi
  __int64 v14; // r14
  _QWORD *v15; // rdi
  DWORD v16; // ecx
  __int64 *v17; // rax
  __int64 v18; // rcx
  DWORD v19; // ebp
  _QWORD *v20; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v22; // ecx
  int v23; // edi
  __int64 *v24; // rax
  __int64 v25; // rcx
  DWORD v26; // esi
  __int64 v27; // rbp
  _QWORD *v28; // rdi
  int v29; // esi
  __int64 *v30; // rax
  __int64 v31; // rdx
  ULONG BufferLength; // [rsp+60h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+68h] [rbp+10h] BYREF

  *(_QWORD *)Buffer = 0LL;
  BufferLength = 4;
  NtQueryWnfStateData(&SystemStateChangedWnfName, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength);
  v4 = HampLockTrackerId;
  v5 = *((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v4) & 0xFFFFFFFFFFFFFC00uLL) != 0 )
    {
      __int2c();
    }
    *Value |= 0x400uLL;
    ++Value[11];
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v5 - 440));
  v7 = 0;
  if ( *(_DWORD *)(v5 + 228) )
  {
    v7 = 2;
  }
  v8 = v7 | *((_DWORD *)Buffer + 1) & 0xFFFFFFFD;
  v9 = 0;
  *((_DWORD *)Buffer + 1) = v8;
  if ( *(_DWORD *)(v5 + 232) )
  {
    v9 = 4;
  }
  *((_DWORD *)Buffer + 1) = v9 | v8 & 0xFFFFFFFB;
  if ( HampLockTrackerId != -1 )
  {
    v10 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v11 = *v10;
    if ( (*v10 & 0x400) == 0 )
    {
      __int2c();
    }
    v12 = v10[11]-- == 1;
    if ( v12 )
    {
      *v10 = v11 & 0xFFFFFFFFFFFFFBFFuLL;
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v5 - 440));
  v13 = HampLockTrackerId;
  v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 792LL) + 88LL) + 88LL) + 160LL);
  if ( HampLockTrackerId != -1 )
  {
    v15 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v13) & 0xFFFFFFFFFFFFFF00uLL) != 0 )
    {
      __int2c();
    }
    *v15 |= 0x100uLL;
    ++v15[9];
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v14 + 96));
  v16 = HampLockTrackerId;
  *((_DWORD *)Buffer + 1) ^= (*(_DWORD *)(v14 + 144) ^ *((_DWORD *)Buffer + 1)) & 1;
  if ( v16 != -1 )
  {
    v17 = (__int64 *)TlsGetValue(v16);
    v18 = *v17;
    if ( (*v17 & 0x100) == 0 )
    {
      __int2c();
    }
    v12 = v17[9]-- == 1;
    if ( v12 )
    {
      *v17 = v18 & 0xFFFFFFFFFFFFFEFFuLL;
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v14 + 96));
  v19 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v20 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v19) & 0xFFFFFFFFFFFFFF00uLL) != 0 )
    {
      __int2c();
    }
    *v20 |= 0x100uLL;
    ++v20[9];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v14 + 96));
  CurrentThreadId = GetCurrentThreadId();
  v22 = HampLockTrackerId;
  *(_DWORD *)(v14 + 104) = CurrentThreadId;
  v23 = *(_DWORD *)(v14 + 144) >> 1;
  if ( v22 != -1 )
  {
    v24 = (__int64 *)TlsGetValue(v22);
    v25 = *v24;
    if ( (*v24 & 0x100) == 0 )
    {
      __int2c();
    }
    v12 = v24[9]-- == 1;
    if ( v12 )
    {
      *v24 = v25 & 0xFFFFFFFFFFFFFEFFuLL;
    }
  }
  *(_DWORD *)(v14 + 104) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v14 + 96));
  v26 = HampLockTrackerId;
  *((_DWORD *)Buffer + 1) ^= (*((_DWORD *)Buffer + 1) ^ (16 * (unsigned __int8)v23)) & 0x10;
  v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 792LL) + 88LL) + 88LL);
  if ( v26 != -1 )
  {
    v28 = TlsGetValue(v26);
    if ( (*(_QWORD *)TlsGetValue(v26) & 0xFFFFFFFFFFFFFF80uLL) != 0 )
    {
      __int2c();
    }
    *v28 |= 0x80uLL;
    ++v28[8];
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v27 + 168));
  v29 = *(unsigned __int8 *)(v27 + 192);
  if ( HampLockTrackerId != -1 )
  {
    v30 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v31 = *v30;
    if ( (*v30 & 0x80u) == 0LL )
    {
      __int2c();
    }
    v12 = v30[8]-- == 1;
    if ( v12 )
    {
      *v30 = v31 & 0xFFFFFFFFFFFFFF7FuLL;
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v27 + 168));
  *((_DWORD *)Buffer + 1) ^= (*((_DWORD *)Buffer + 1) ^ (8 * v29)) & 8;
}
