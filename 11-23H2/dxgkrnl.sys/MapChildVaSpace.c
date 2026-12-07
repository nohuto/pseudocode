/*
 * XREFs of MapChildVaSpace
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MapChildVaSpace(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        _QWORD *a7,
        _QWORD *a8)
{
  char *Pool2; // rsi
  int v14; // eax
  __int64 v15; // rax
  _KPROCESS *v16; // rcx
  HANDLE *v17; // r14
  NTSTATUS v18; // edi
  int v19; // edx
  int v20; // r9d
  int v21; // eax
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-88h] BYREF

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'KgxD');
  if ( !Pool2 )
  {
    WdLogSingleEntry1(6LL, 15513LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate channel context",
      15513LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v14 = *(_DWORD *)(a1 + 424);
  if ( (v14 & 0x100) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 608);
  }
  else
  {
    v15 = a1 & -(__int64)((v14 & 0x80u) != 0);
  }
  v16 = *(_KPROCESS **)(*(_QWORD *)(v15 + 608) + 280LL);
  *((_QWORD *)Pool2 + 5) = v16;
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v16, &ApcState);
  v17 = (HANDLE *)(Pool2 + 16);
  if ( a2 )
  {
    v18 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0, 0LL, 0, (PHANDLE)Pool2 + 2);
    if ( v18 < 0 )
    {
      WdLogSingleEntry1(2LL, 15542LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to insert section to process",
        15542LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_18:
      if ( *v17 )
      {
        ObCloseHandle(*v17, 0);
      }
      WdLogSingleEntry1(2LL, v18);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmbChannelMapChildVaSpace failed: 0x%I64x",
        v18,
        0LL,
        0LL,
        0LL,
        0LL);
      ExFreePoolWithTag(Pool2, 'KgxD');
      goto LABEL_22;
    }
    v19 = 0;
    v20 = 0;
    *((_DWORD *)Pool2 + 6) = a6;
  }
  else
  {
    v19 = a6;
    v20 = a5;
  }
  *a8 = 0LL;
  v21 = *(_DWORD *)(a1 + 424);
  if ( (v21 & 0x100) != 0 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 608) + 608LL);
LABEL_13:
    v23 = (_QWORD *)(v22 + 160);
    goto LABEL_17;
  }
  if ( (v21 & 0x80u) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 608);
    goto LABEL_13;
  }
  v23 = 0LL;
LABEL_17:
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64, unsigned __int64, char *, int, int, char *, _QWORD *))qword_1C0142168)(
          *v23,
          a3,
          a4 >> 12,
          Pool2 + 16,
          v20,
          v19,
          Pool2,
          a8);
  if ( v18 < 0 )
  {
    goto LABEL_18;
  }
  *a7 = Pool2;
  _InterlockedIncrement(&g_VgpuNumVaToGpaMappings);
  _InterlockedExchangeAdd64(&g_VgpuSizeVaToGpaMappings, a4);
LABEL_22:
  KeUnstackDetachProcess(&ApcState);
  return (unsigned int)v18;
}
