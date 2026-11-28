/*
 * XREFs of HidpFdoAllocCollectionResources @ 0x1C0031CE0
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000DAF0 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     HidpGetCollectionDescriptor @ 0x1C000EA00 (HidpGetCollectionDescriptor.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C0011A50 (WPP_RECORDER_SF_qdL.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C001EFC0 (TraceLoggingNoCollectionDescriptor.c)
 */

__int64 __fastcall HidpFdoAllocCollectionResources(__int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  unsigned int v4; // eax
  void *Pool2; // rax
  int v6; // edx
  _QWORD *v7; // r14
  __int64 v8; // rdx
  int CollectionDescriptor; // ebx
  __int64 v10; // rax
  unsigned int v12; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 152) + 424LL * a2;
  v4 = *(_DWORD *)(v3 + 288);
  v12 = v4;
  if ( !v4 )
  {
    CollectionDescriptor = -1073741438;
    v7 = (_QWORD *)(a1 + 672);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qdL(
        *v7,
        a2,
        2,
        15,
        (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
        *(_QWORD *)a1,
        0,
        130);
    }
    TraceLoggingNoCollectionDescriptor();
    goto LABEL_20;
  }
  Pool2 = (void *)ExAllocatePool2(64LL, v4, 1130654024LL);
  *(_QWORD *)(v3 + 304) = Pool2;
  if ( !Pool2 )
  {
    *(_QWORD *)(v3 + 304) = MmBadPointer;
    CollectionDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)CollectionDescriptor;
    v7 = (_QWORD *)(a1 + 672);
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 672),
      v6,
      2,
      13,
      (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
      *(_QWORD *)a1,
      154);
    goto LABEL_20;
  }
  v7 = (_QWORD *)(a1 + 672);
  CollectionDescriptor = HidpGetCollectionDescriptor(a1, *(_DWORD *)v3, Pool2, &v12);
  if ( CollectionDescriptor < 0 )
    goto LABEL_20;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 160) + 40LL * *(unsigned int *)(v3 + 4) + 20);
  if ( (_WORD)v8 )
  {
    if ( *(_BYTE *)(v3 + 292) )
    {
      *(_QWORD *)(v3 + 312) = MmBadPointer;
    }
    else
    {
      v10 = ExAllocatePool2(64LL, v8, 1130654024LL);
      *(_QWORD *)(v3 + 312) = v10;
      if ( !v10 )
        CollectionDescriptor = -1073741670;
    }
    *(_BYTE *)(a1 + 412) = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_q(*v7, v8, 2, 14, (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids, *(_QWORD *)a1);
    }
    *(_QWORD *)(v3 + 312) = MmBadPointer;
  }
  if ( CollectionDescriptor < 0 )
  {
LABEL_20:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qd(
        *v7,
        v8,
        2,
        16,
        (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
        *(_QWORD *)a1,
        CollectionDescriptor);
    }
  }
  return (unsigned int)CollectionDescriptor;
}
