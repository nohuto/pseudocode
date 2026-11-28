/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01A4D5C
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C01A4F70 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C01A53B0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     LwEnqueueEx @ 0x1C01618BC (LwEnqueueEx.c)
 *     IPSecInitializePacketQueue @ 0x1C01A6508 (IPSecInitializePacketQueue.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecAcquireLockSa @ 0x1C025C58C (IPSecAcquireLockSa.c)
 *     IPSecReleaseLockSa @ 0x1C025DFEC (IPSecReleaseLockSa.c)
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
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD **v17; // rcx
  __int128 v19; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-28h]

  v7 = a2[2];
  v19 = 0LL;
  v20 = 0LL;
  v10 = *(unsigned __int16 *)(v7 + 10);
  v13 = 0LL;
  *(_OWORD *)(v7 + v10 + 16) = 0LL;
  *(_OWORD *)(v7 + v10 + 32) = 0LL;
  *(_OWORD *)(v7 + v10 + 48) = 0LL;
  IPSecRefOffloadParams(24LL, a3);
  *(_QWORD *)(v7 + v10 + 32) = a5;
  *(_QWORD *)(v7 + v10 + 16) = a3;
  *(_DWORD *)(v7 + v10 + 24) = a4;
  if ( a6 )
    *(_OWORD *)(v7 + v10 + 40) = *a6;
  *(_QWORD *)(v7 + v10 + 56) = a7;
  IPSecAcquireLockSa(a3, &v19);
  if ( *(_DWORD *)(a3 + 952) || (v13 = IPSecInitializePacketQueue(a3 + 952, v14, v15)) == 0 )
  {
    NetioReferenceNetBufferList(a2, v14);
    if ( a1 == 2 )
      v17 = *(_QWORD ***)(a3 + 960);
    else
      v17 = *(_QWORD ***)(a3 + 968);
    LwEnqueueEx(v17, a2, 1);
  }
  IPSecReleaseLockSa(v16, &v19);
  return v13;
}
