/*
 * XREFs of ?ndisVerifierAllocateMemoryWithTag@@YAHPEAPEAXIK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisVerifierInjectResourceFailure@@YAEE@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ndisVerifierAllocateMemoryWithTag(void **a1, unsigned int a2, unsigned int a3)
{
  int v6; // eax
  int v7; // r9d
  _LIST_ENTRY *v8; // rax
  _LIST_ENTRY *v9; // rbx
  KIRQL v10; // dl
  _LIST_ENTRY *v11; // rcx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v14; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  _LIST_ENTRY *v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  v14 = 0LL;
  if ( (ndisFlags & 0x400) != 0 )
  {
    RtlGetCallersAddress((PVOID *)&v16, (PVOID *)&v14);
    v6 = -1;
    if ( a2 + 40 >= a2 )
    {
      v6 = a2 + 40;
    }
    a2 = v6;
  }
  if ( ndisVerifierInjectResourceFailure() || v7 < 0 )
  {
    v8 = 0LL;
LABEL_17:
    *a1 = v8;
    return *a1 == 0LL ? 0xC0000001 : 0;
  }
  v8 = (_LIST_ENTRY *)(*((__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, void *))ndisVerifierWdmDispatch + 6))(
                        512LL,
                        a2,
                        a3,
                        24LL,
                        retaddr);
  v9 = v8;
  if ( !v8 || (ndisFlags & 0x400) == 0 )
  {
    goto LABEL_17;
  }
  *a1 = &v8[2].Blink;
  v8->Flink = 0LL;
  v8->Blink = 0LL;
  v8[1].Blink = 0LL;
  v8[2].Flink = 0LL;
  LODWORD(v8[1].Flink) = a3;
  HIDWORD(v8[1].Flink) = a2;
  v8[1].Blink = v16;
  v8[2].Flink = v14;
  v10 = KeAcquireSpinLockRaiseToDpc(&ndisTrackMemLock);
  if ( !ndisMiniportTrackAlloc )
  {
    Flink = ndisDriverTrackAllocList.Flink;
    if ( ndisDriverTrackAllocList.Flink->Blink == &ndisDriverTrackAllocList )
    {
      v9->Flink = ndisDriverTrackAllocList.Flink;
      v9->Blink = &ndisDriverTrackAllocList;
      Flink->Blink = v9;
      ndisDriverTrackAllocList.Flink = v9;
      goto LABEL_15;
    }
LABEL_13:
    __fastfail(3u);
  }
  v11 = ndisMiniportTrackAllocList.Flink;
  if ( ndisMiniportTrackAllocList.Flink->Blink != &ndisMiniportTrackAllocList )
  {
    goto LABEL_13;
  }
  v9->Flink = ndisMiniportTrackAllocList.Flink;
  v9->Blink = &ndisMiniportTrackAllocList;
  v11->Blink = v9;
  ndisMiniportTrackAllocList.Flink = v9;
LABEL_15:
  KeReleaseSpinLock(&ndisTrackMemLock, v10);
  return *a1 == 0LL ? 0xC0000001 : 0;
}
