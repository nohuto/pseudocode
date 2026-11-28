/*
 * XREFs of FseWskAcceptEvent @ 0x1C01CCC30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     FseTraceSocketContextState @ 0x1C01CCBC0 (FseTraceSocketContextState.c)
 *     WPP_SF__guid_ @ 0x1C01CD6D8 (WPP_SF__guid_.c)
 *     WPP_SF__guid_D @ 0x1C01CD714 (WPP_SF__guid_D_ea_1C01CD714.c)
 *     ClearPartialMessageBufferForPartition @ 0x1C01CE790 (ClearPartialMessageBufferForPartition.c)
 *     FseAllocateSocketOpContext @ 0x1C01CF0E4 (FseAllocateSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1C01CF3B4 (FseFreeSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1C01CF6E8 (FseWskEnqueueOp.c)
 */

__int64 __fastcall FseWskAcceptEvent(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _SLIST_ENTRY *a7)
{
  unsigned int v7; // ebx
  __int64 v8; // rsi
  KIRQL v9; // r14
  __int64 v10; // r12
  __int64 v11; // r14
  int v12; // edx
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rdx
  int SocketOpContext; // ebx
  int v16; // r15d
  __int64 v17; // r8
  unsigned int v18; // esi
  PSLIST_ENTRY *v19; // r15
  __int64 v20; // r8
  PSLIST_ENTRY v21; // rax
  _SLIST_ENTRY *v22; // rcx
  PVOID *v23; // rdi
  KIRQL OldIrql; // [rsp+30h] [rbp-50h]
  char v26; // [rsp+31h] [rbp-4Fh]
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-48h] BYREF
  PVOID P; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v29[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h]

  v7 = 0;
  v8 = 0LL;
  ListEntry = a7;
  v9 = 0;
  v26 = 0;
  v30 = 0LL;
  v10 = 5LL;
  P = 0LL;
  memset(v29, 0, sizeof(v29));
  if ( !a5 )
  {
    ListEntry = 0LL;
    if ( (int)FseAllocateSocketOpContext(a1, a2, 0, 0, (__int64)&ListEntry) < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
LABEL_9:
        FseWskEnqueueOp(ListEntry);
        goto LABEL_38;
      }
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids);
    goto LABEL_9;
  }
  v11 = *((_QWORD *)gPtClientGlobals + 14);
  v8 = *(_QWORD *)(v11 + 104);
  ClearPartialMessageBufferForPartition(v11);
  OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 80));
  v26 = 1;
  if ( *(_QWORD *)(v8 + 32) )
  {
    FseTraceSocketContextState(v8, (__int64)L"SocketAlreadyPresent");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      goto LABEL_37;
    v14 = 21LL;
    goto LABEL_36;
  }
  if ( *(_BYTE *)(v8 + 64) != 1 )
  {
    do
    {
      if ( (int)FseAllocateSocketOpContext(v8, v12, 2048, 0, (__int64)v29 + 8 * v7) < 0 )
      {
        FseTraceSocketContextState(v8, (__int64)L"RecvIrpOpContextAllocFailed");
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        {
          v14 = 23LL;
          goto LABEL_36;
        }
        goto LABEL_37;
      }
      ++v7;
    }
    while ( v7 < 5 );
    SocketOpContext = FseAllocateSocketOpContext(v8, v12, 2048, 0, (__int64)&P);
    if ( SocketOpContext >= 0 )
    {
      FseTraceSocketContextState(v8, (__int64)L"AcceptedSocket");
      *(_QWORD *)(v8 + 32) = a5;
      v16 = *(_DWORD *)(v8 + 48);
      *(_DWORD *)(v8 + 48) = 1;
      *(_DWORD *)(v8 + 44) = 4;
      ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v8 + 72));
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 80), OldIrql);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF__guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, v17, v11 + 24, v16);
      v18 = 0;
      v19 = (PSLIST_ENTRY *)v29;
      do
      {
        FseWskEnqueueOp(*v19);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          WPP_SF__guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, v20, v11 + 24, v18);
        ++v18;
        ++v19;
      }
      while ( v18 < 5 );
      v21 = ListEntry;
      *a6 = 0LL;
      v22 = (_SLIST_ENTRY *)P;
      v21->Next = 0LL;
      FseWskEnqueueOp(v22);
      return (unsigned int)SocketOpContext;
    }
    FseTraceSocketContextState(v8, (__int64)L"InitIrpOpContextAllocFailed");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v14 = 24LL;
      goto LABEL_36;
    }
    goto LABEL_37;
  }
  FseTraceSocketContextState(v8, (__int64)L"PartitionRemoving");
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    v14 = 22LL;
LABEL_36:
    WPP_SF__guid_(*((_QWORD *)v13 + 3), v14, &WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids, v11 + 24);
  }
LABEL_37:
  v9 = OldIrql;
LABEL_38:
  SocketOpContext = -1073741616;
  v23 = (PVOID *)v29;
  do
  {
    if ( *v23 )
    {
      FseFreeSocketOpContext(*v23);
      *v23 = 0LL;
    }
    ++v23;
    --v10;
  }
  while ( v10 );
  if ( P )
    FseFreeSocketOpContext(P);
  if ( v26 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 80), v9);
  return (unsigned int)SocketOpContext;
}
