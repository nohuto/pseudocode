/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x1C01BE4E4
 * Callers:
 *     FlSetInterface @ 0x1C009F980 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01BBB6C (FlpAddLocalPortWolPattern.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01BC758 (FlpDereferenceWolProviderInterface.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01BEABC (FlpTryToEnqueuePmRemoveOid.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r14
  unsigned int v6; // ebx
  int active; // eax
  int v8; // ebp
  __int64 v9; // r9
  unsigned int v10; // eax
  __int64 v11; // r9
  _DWORD *v12; // r14
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  size_t Size; // [rsp+30h] [rbp-38h]
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  v20 = 0LL;
  v4 = *(_QWORD *)(a3 + 40);
  NewIrql = 0;
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 780)) )
  {
    if ( a2 == -50265846 )
    {
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 944), 10LL, 5LL, 0LL, &v20);
      v8 = active;
      if ( active < 0 && (byte_1C022270D & 1) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_ACTIVE_REF_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 952),
          5,
          active);
      v9 = *(unsigned __int16 *)(v4 + 36);
      *(_DWORD *)(v4 + 208) = 0;
      LODWORD(Size) = 34;
      v10 = FlpAddLocalPortWolPattern(
              a1,
              *(unsigned int *)(v4 + 40),
              0LL,
              v9,
              *(_DWORD *)(v4 + 200),
              L"LocalPortPattern",
              Size,
              3,
              (int *)(v4 + 208));
LABEL_14:
      v6 = v10;
      if ( v8 >= 0 )
      {
        LOBYTE(v11) = 1;
        v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 944), 10LL, 5LL, v11, &v20);
        if ( v15 < 0 && (byte_1C022270D & 1) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_DWORD *)(a1 + 952),
            5,
            v15);
      }
      goto LABEL_20;
    }
    v12 = (_DWORD *)(v4 + 208);
    if ( (unsigned int)(*v12 - 1) > 0xFFFFFFFD )
    {
      v6 = 0;
    }
    else
    {
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
      v13 = *(_DWORD *)(a1 + 156);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
      KeLowerIrql(NewIrql);
      if ( (v13 & 0xC) != 4 )
      {
        v14 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 944), 10LL, 5LL, 0LL, &v20);
        v8 = v14;
        if ( v14 < 0 && (byte_1C022270D & 1) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 952),
            5,
            v14);
        v10 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v12, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 920));
        goto LABEL_14;
      }
      v16 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, (unsigned int)*v12, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 920));
      v6 = v16;
    }
LABEL_20:
    FlpDereferenceWolProviderInterface(a1);
    return v6;
  }
  return (unsigned int)-1073741738;
}
