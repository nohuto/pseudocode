/*
 * XREFs of USBType1SaveLeftovers
 * Callers:
 *     USBType1BuildIsochUrbRequest
 * Callees:
 *     Feature_1527489849__private_IsEnabledDeviceUsage
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

void __fastcall USBType1SaveLeftovers(
        __int64 a1,
        struct _KSSTREAM_POINTER *a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // r14
  size_t v7; // rbp
  unsigned int v10; // edx
  char v11; // r10
  KIRQL v12; // al
  _QWORD *Context; // r8
  _QWORD *v14; // rdx
  __int64 v15; // r9
  KIRQL v16; // al
  _QWORD *v17; // rcx
  __int64 *v18; // r14
  __int64 v19; // rdx
  KSPIN_LOCK *v20; // rbx
  KIRQL v21; // al
  __int64 v22; // rdi
  void *v23; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]

  v5 = *(_QWORD *)(a1 + 152);
  v7 = a3;
  if ( (unsigned int)Feature_1527489849__private_IsEnabledDeviceUsage() )
  {
    v10 = *(_DWORD *)(v5 + 128);
    if ( (unsigned int)v7 > v10 || a4 > v10 || a4 < (unsigned int)v7 )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v11,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)Timeout,
          8u,
          0x12u,
          (GUID *)&WPP_759516571a483378dff0e4f05a7828f9_Traceguids);
      }
      *(_BYTE *)v5 = 1;
      if ( !a5 )
      {
        KsStreamPointerSetStatusCode(a2, STATUS_INVALID_BUFFER_SIZE);
        KsStreamPointerUnlock(a2, 1u);
        return;
      }
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      Context = a2->Context;
      v14 = (_QWORD *)(v5 + 144);
      v15 = *(_QWORD *)(v5 + 144);
      if ( *(_QWORD *)(v15 + 8) == v5 + 144 )
      {
        Context[1] = v14;
        *Context = v15;
        *(_QWORD *)(v15 + 8) = Context;
        *v14 = Context;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v12);
        ExFreePool(a2);
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 160), 0, 1, 0);
        return;
      }
LABEL_20:
      __fastfail(3u);
    }
  }
  if ( a5 && (_DWORD)v7 == a2->OffsetIn.Count )
  {
    *(_DWORD *)(v5 + 124) = a4 - v7;
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v17 = a2->Context;
    v18 = (__int64 *)(v5 + 144);
    v19 = *v18;
    if ( *(__int64 **)(*v18 + 8) != v18 )
    {
      goto LABEL_20;
    }
    *v17 = v19;
    v17[1] = v18;
    *(_QWORD *)(v19 + 8) = v17;
    *v18 = (__int64)v17;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v16);
    ExFreePool(a2);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v5 + 160), Executive, 0, 0, 0LL);
    v20 = (KSPIN_LOCK *)(a1 + 112);
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v22 = *(_QWORD *)(v5 + 144);
    KeReleaseSpinLock(v20, v21);
    v23 = *(void **)(v22 + 48);
    *(_DWORD *)(v22 + 36) = v7;
    memmove(v23, a2->OffsetIn.Data, v7);
    *(_DWORD *)(v5 + 124) = a4 - v7;
    if ( !a5 )
    {
      KsStreamPointerAdvanceOffsetsAndUnlock(a2, v7, 0, 0);
    }
  }
}
