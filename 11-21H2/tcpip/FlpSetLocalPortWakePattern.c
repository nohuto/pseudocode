/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x1C01B2C74
 * Callers:
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01B037C (FlpAddLocalPortWolPattern.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01B0F60 (FlpDereferenceWolProviderInterface.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01B31C8 (FlpTryToEnqueuePmRemoveOid.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v6; // edi
  int active; // eax
  int v8; // ebp
  __int16 v9; // r9
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int *v12; // rdi
  __int64 v13; // r8
  unsigned int v14; // eax
  int v15; // eax
  int v16; // eax
  size_t Size; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v19 = 0LL;
  v4 = *(_QWORD *)(a3 + 40);
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 772)) )
  {
    if ( a2 == -50265846 )
    {
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 936), 10LL, 5LL, 0LL, &v19);
      v8 = active;
      if ( active < 0 && (byte_1C021908D & 1) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_ACTIVE_REF_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 944),
          5,
          active);
      v9 = *(_WORD *)(v4 + 36);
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
LABEL_15:
      v6 = v10;
      if ( v8 >= 0 )
      {
        LOBYTE(v11) = 1;
        v16 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 936), 10LL, 5LL, v11, &v19);
        if ( v16 < 0 && (byte_1C021908D & 1) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_DWORD *)(a1 + 944),
            5,
            v16);
      }
      goto LABEL_20;
    }
    v12 = (unsigned int *)(v4 + 208);
    v13 = *v12;
    if ( (unsigned int)(v13 - 1) > 0xFFFFFFFD )
    {
      v6 = 0;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 156) & 0xC) != 4 )
      {
        v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 936), 10LL, 5LL, 0LL, &v19);
        v8 = v15;
        if ( v15 < 0 && (byte_1C021908D & 1) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(a1 + 944),
            5,
            v15);
        v10 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v12, 4, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 912));
        goto LABEL_15;
      }
      v14 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v13, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 912));
      v6 = v14;
    }
LABEL_20:
    FlpDereferenceWolProviderInterface(a1);
    return v6;
  }
  return (unsigned int)-1073741738;
}
