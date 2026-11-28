/*
 * XREFs of HidpFdoAllocCollectionResources @ 0x1C0031F84
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000DE10 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     HidpGetCollectionDescriptor @ 0x1C000EA30 (HidpGetCollectionDescriptor.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C00117D0 (WPP_RECORDER_SF_qdL.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C001E844 (TraceLoggingNoCollectionDescriptor.c)
 */

__int64 __fastcall HidpFdoAllocCollectionResources(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // rsi
  unsigned int v4; // eax
  void *Pool2; // rax
  int v6; // edx
  __int64 v7; // rdx
  int CollectionDescriptor; // ebx
  __int64 v9; // rax
  unsigned int v11; // [rsp+78h] [rbp+10h] BYREF

  v2 = (unsigned int *)(*(_QWORD *)(a1 + 152) + 424LL * a2);
  v4 = v2[72];
  v11 = v4;
  if ( !v4 )
  {
    CollectionDescriptor = -1073741438;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qdL(
        *(_QWORD *)(a1 + 672),
        a2,
        2,
        15,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)a1,
        0,
        130);
    }
    TraceLoggingNoCollectionDescriptor();
    goto LABEL_20;
  }
  Pool2 = (void *)ExAllocatePool2(64LL, v4, 1130654024LL);
  *((_QWORD *)v2 + 38) = Pool2;
  if ( !Pool2 )
  {
    *((_QWORD *)v2 + 38) = MmBadPointer;
    CollectionDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)CollectionDescriptor;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 672),
      v6,
      2,
      13,
      (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
      *(_QWORD *)a1,
      154);
    goto LABEL_20;
  }
  CollectionDescriptor = HidpGetCollectionDescriptor(a1, *v2, Pool2, &v11);
  if ( CollectionDescriptor < 0 )
    goto LABEL_20;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 160) + 40LL * v2[1] + 20);
  if ( (_WORD)v7 )
  {
    if ( *((_BYTE *)v2 + 292) )
    {
      *((_QWORD *)v2 + 39) = MmBadPointer;
    }
    else
    {
      v9 = ExAllocatePool2(64LL, v7, 1130654024LL);
      *((_QWORD *)v2 + 39) = v9;
      if ( !v9 )
        CollectionDescriptor = -1073741670;
    }
    *(_BYTE *)(a1 + 412) = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        v7,
        2,
        14,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)a1);
    }
    *((_QWORD *)v2 + 39) = MmBadPointer;
  }
  if ( CollectionDescriptor < 0 )
  {
LABEL_20:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 672),
        v7,
        2,
        16,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)a1,
        CollectionDescriptor);
    }
  }
  return (unsigned int)CollectionDescriptor;
}
