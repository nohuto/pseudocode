/*
 * XREFs of IppCreateUnicastRoute @ 0x1C009D918
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceRoute @ 0x1C0099468 (IppDereferenceRoute.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateUnicastRoute(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        void *Src)
{
  __int64 v8; // r13
  __int64 v11; // rsi
  __int64 Pool2; // rax
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 *v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rax
  bool v20; // zf
  __int64 Data; // rax
  __int64 **v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v25 = 0LL;
  v11 = a7;
  Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v8 + 48), 1920299081LL);
  v16 = Pool2;
  if ( !Pool2 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, L"route (IPNG)");
    return 0LL;
  }
  *(_DWORD *)(Pool2 + 24) = 1953656905;
  v17 = (__int64 *)(Pool2 + 8);
  *(_DWORD *)(Pool2 + 32) = 1;
  *(_DWORD *)(Pool2 + 56) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(Pool2 + 16) = Pool2 + 8;
  *(_QWORD *)(Pool2 + 8) = Pool2 + 8;
  if ( a4 || (PtGetExactMatch(*(_QWORD *)(a1 + 512), a2, a3, 0LL, &v25), (a4 = v25) != 0LL) )
  {
    *(_QWORD *)v16 = *a4;
    Data = PtGetData(v16);
    v23 = *(__int64 ***)(Data + 16);
    v24 = Data + 8;
    if ( *v23 != (__int64 *)v24 )
      __fastfail(3u);
    *v17 = v24;
    *(_QWORD *)(v16 + 16) = v23;
    *v23 = v17;
    *(_QWORD *)(v24 + 8) = v17;
    goto LABEL_5;
  }
  if ( (int)PtInsertEntry(*(_QWORD *)(a1 + 512), a2, a3, 0LL, v16) < 0 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"route insertion (IPNG)");
    IppDereferenceRoute(v16);
    return 0LL;
  }
LABEL_5:
  *(_OWORD *)(v16 + 72) = 0LL;
  *(_QWORD *)(v16 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, v16 + 72, 0LL, 0LL);
  v19 = a5;
  if ( a5 )
  {
    *(_QWORD *)(v16 + 48) = a5;
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 152));
  }
  if ( v11 )
  {
    v20 = a6 == 0;
    *(_QWORD *)(v16 + 144) = v11;
    if ( v20 )
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
    else
      CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1);
  }
  if ( Src )
    memmove((void *)(v16 + 160), Src, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  *(_BYTE *)(v16 + 28) |= 0x80u;
  return v16;
}
