/*
 * XREFs of IppCreateUnicastRoute @ 0x1C00A642C
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0006834 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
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
  __int64 Pool2; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 *v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // zf
  __int64 Data; // rax
  __int64 **v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v25 = 0LL;
  Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v8 + 48), 1920299081LL);
  v15 = Pool2;
  if ( !Pool2 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"route (IPNG)");
    return 0LL;
  }
  *(_DWORD *)(Pool2 + 24) = 1953656905;
  v16 = (__int64 *)(Pool2 + 8);
  *(_DWORD *)(Pool2 + 32) = 1;
  *(_DWORD *)(Pool2 + 56) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(Pool2 + 16) = Pool2 + 8;
  *(_QWORD *)(Pool2 + 8) = Pool2 + 8;
  if ( a4 || (PtGetExactMatch(*(_QWORD *)(a1 + 512), a2, a3, 0LL, &v25), (a4 = v25) != 0LL) )
  {
    *(_QWORD *)v15 = *a4;
    Data = PtGetData(v15);
    v23 = *(__int64 ***)(Data + 16);
    v24 = Data + 8;
    if ( *v23 != (__int64 *)v24 )
      __fastfail(3u);
    *v16 = v24;
    *(_QWORD *)(v15 + 16) = v23;
    *v23 = v16;
    *(_QWORD *)(v24 + 8) = v16;
    goto LABEL_5;
  }
  if ( (int)PtInsertEntry(*(_QWORD *)(a1 + 512), a2, a3, 0LL, v15) < 0 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v17,
        L"route insertion (IPNG)");
    IppDereferenceRoute(v15);
    return 0LL;
  }
LABEL_5:
  *(_OWORD *)(v15 + 72) = 0LL;
  *(_QWORD *)(v15 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, v15 + 72, 0LL, 0LL);
  v18 = a5;
  if ( a5 )
  {
    *(_QWORD *)(v15 + 48) = a5;
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 152));
  }
  v19 = a7;
  if ( a7 )
  {
    v20 = a6 == 0;
    *(_QWORD *)(v15 + 144) = a7;
    if ( v20 )
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
    else
      CarAcquireCacheAwareReference(*(_QWORD *)(v19 + 32), 1);
  }
  if ( Src )
    memmove((void *)(v15 + 160), Src, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  *(_BYTE *)(v15 + 28) |= 0x80u;
  return v15;
}
