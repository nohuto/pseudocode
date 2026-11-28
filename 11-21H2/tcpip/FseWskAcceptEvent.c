/*
 * XREFs of FseWskAcceptEvent @ 0x1C01C44F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     FseTraceSocketContextState @ 0x1C01C4480 (FseTraceSocketContextState.c)
 *     WPP_SF__guid_ @ 0x1C01C4F88 (WPP_SF__guid_.c)
 *     WPP_SF__guid_D @ 0x1C01C4FC4 (WPP_SF__guid_D_ea_1C01C4FC4.c)
 *     ClearPartialMessageBufferForPartition @ 0x1C01C6080 (ClearPartialMessageBufferForPartition.c)
 *     FseAllocateSocketOpContext @ 0x1C01C69D0 (FseAllocateSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1C01C6CA4 (FseFreeSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1C01C6FD8 (FseWskEnqueueOp.c)
 */

__int64 __fastcall FseWskAcceptEvent(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, _SLIST_ENTRY *a6, _QWORD *a7)
{
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // r14
  int v10; // edx
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  int SocketOpContext; // esi
  int v15; // r15d
  __int64 v16; // r8
  unsigned int v17; // edi
  PSLIST_ENTRY *v18; // r15
  __int64 v19; // r8
  _SLIST_ENTRY *v20; // rcx
  PVOID *v21; // rbx
  KIRQL OldIrql; // [rsp+30h] [rbp-50h]
  char v24; // [rsp+31h] [rbp-4Fh]
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-48h] BYREF
  PVOID P; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-38h]
  _OWORD v28[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+70h] [rbp-10h]

  v7 = 0LL;
  ListEntry = a6;
  v27 = a7;
  v8 = 5LL;
  v24 = 0;
  P = 0LL;
  v29 = 0LL;
  OldIrql = 0;
  memset(v28, 0, sizeof(v28));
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
  v9 = *((_QWORD *)gPtClientGlobals + 14);
  v7 = *(_QWORD *)(v9 + 104);
  ClearPartialMessageBufferForPartition(v9);
  OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 80));
  v24 = 1;
  if ( *(_QWORD *)(v7 + 32) )
  {
    FseTraceSocketContextState(v7, (__int64)L"SocketAlreadyPresent");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v12 = 21LL;
LABEL_37:
      WPP_SF__guid_(*((_QWORD *)v11 + 3), v12, &WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids, v9 + 24);
    }
  }
  else if ( *(_BYTE *)(v7 + 64) == 1 )
  {
    FseTraceSocketContextState(v7, (__int64)L"PartitionRemoving");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v12 = 22LL;
      goto LABEL_37;
    }
  }
  else
  {
    v13 = 0LL;
    do
    {
      if ( (int)FseAllocateSocketOpContext(v7, v10, 2048, 0, (__int64)v28 + 8 * v13) < 0 )
      {
        FseTraceSocketContextState(v7, (__int64)L"RecvIrpOpContextAllocFailed");
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        {
          v12 = 23LL;
          goto LABEL_37;
        }
        goto LABEL_38;
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 < 5 );
    SocketOpContext = FseAllocateSocketOpContext(v7, v10, 2048, 0, (__int64)&P);
    if ( SocketOpContext >= 0 )
    {
      FseTraceSocketContextState(v7, (__int64)L"AcceptedSocket");
      *(_QWORD *)(v7 + 32) = a5;
      v15 = *(_DWORD *)(v7 + 48);
      *(_DWORD *)(v7 + 48) = 1;
      *(_DWORD *)(v7 + 44) = 4;
      ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v7 + 72));
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 80), OldIrql);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF__guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, v16, v9 + 24, v15);
      v17 = 0;
      v18 = (PSLIST_ENTRY *)v28;
      do
      {
        FseWskEnqueueOp(*v18);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          WPP_SF__guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, v19, v9 + 24, v17);
        ++v17;
        ++v18;
      }
      while ( v17 < 5 );
      v20 = (_SLIST_ENTRY *)P;
      ListEntry->Next = 0LL;
      *v27 = 0LL;
      FseWskEnqueueOp(v20);
      return (unsigned int)SocketOpContext;
    }
    FseTraceSocketContextState(v7, (__int64)L"InitIrpOpContextAllocFailed");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v12 = 24LL;
      goto LABEL_37;
    }
  }
LABEL_38:
  v21 = (PVOID *)v28;
  do
  {
    if ( *v21 )
    {
      FseFreeSocketOpContext(*v21);
      *v21 = 0LL;
    }
    ++v21;
    --v8;
  }
  while ( v8 );
  if ( P )
    FseFreeSocketOpContext(P);
  SocketOpContext = -1073741616;
  if ( v24 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 80), OldIrql);
  return (unsigned int)SocketOpContext;
}
