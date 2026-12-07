/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue
 * Callers:
 *     IPsecReceiveSecureNbl
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPSecAcquireLockSa
 *     IPSecInitializePacketQueue
 *     IPSecRefOffloadParams
 *     IPSecReleaseLockSa
 *     LwEnqueueEx
 */

__int64 __fastcall IPsecInsertProcessedNblToPerSaPacketQueue(
        __int16 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _OWORD *a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v10; // rbp
  __int64 v13; // r14
  __int64 v14; // rcx
  _QWORD **v15; // rcx
  _KLOCK_QUEUE_HANDLE v17[2]; // [rsp+20h] [rbp-38h] BYREF

  v7 = a2[2];
  memset(v17, 0, 24);
  v10 = *(unsigned __int16 *)(v7 + 10);
  v13 = 0LL;
  *(_OWORD *)(v7 + v10 + 16) = 0LL;
  *(_OWORD *)(v7 + v10 + 32) = 0LL;
  *(_OWORD *)(v7 + v10 + 48) = 0LL;
  IPSecRefOffloadParams(24LL, (volatile signed __int32 *)a3);
  *(_QWORD *)(v7 + v10 + 32) = a5;
  *(_QWORD *)(v7 + v10 + 16) = a3;
  *(_DWORD *)(v7 + v10 + 24) = a4;
  if ( a6 )
  {
    *(_OWORD *)(v7 + v10 + 40) = *a6;
  }
  *(_QWORD *)(v7 + v10 + 56) = a7;
  IPSecAcquireLockSa(a3, v17);
  if ( *(_DWORD *)(a3 + 952) || (v13 = IPSecInitializePacketQueue(a3 + 952)) == 0 )
  {
    NetioReferenceNetBufferList((__int64)a2);
    if ( a1 == 2 )
    {
      v15 = *(_QWORD ***)(a3 + 960);
    }
    else
    {
      v15 = *(_QWORD ***)(a3 + 968);
    }
    LwEnqueueEx(v15, a2, 1);
  }
  IPSecReleaseLockSa(v14, v17);
  return v13;
}
