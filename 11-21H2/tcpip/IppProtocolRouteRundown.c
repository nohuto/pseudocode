/*
 * XREFs of IppProtocolRouteRundown @ 0x1C0177808
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00BE4F0 (McGenControlCallbackV2.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0089D10 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppGetAddressesFromRoute @ 0x1C0176274 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer @ 0x1C017946C (McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer.c)
 */

volatile signed __int32 *__fastcall IppProtocolRouteRundown(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // r12
  int i; // edx
  volatile signed __int32 v7; // r15d
  int v8; // r13d
  __int64 v9; // rbx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v11; // rdi
  int v12; // [rsp+30h] [rbp-E8h]
  KIRQL v13[4]; // [rsp+98h] [rbp-80h] BYREF
  int v14; // [rsp+9Ch] [rbp-7Ch] BYREF
  int v15; // [rsp+A0h] [rbp-78h] BYREF
  int v16; // [rsp+A4h] [rbp-74h] BYREF
  int v17; // [rsp+A8h] [rbp-70h] BYREF
  unsigned int v18; // [rsp+ACh] [rbp-6Ch] BYREF
  __int64 v19; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-60h]
  __int128 v21; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-48h]
  _BYTE v23[128]; // [rsp+D8h] [rbp-40h] BYREF
  _BYTE v24[128]; // [rsp+158h] [rbp+40h] BYREF

  v20 = a1;
  memset(v24, 0, sizeof(v24));
  memset(v23, 0, sizeof(v23));
  v2 = 0LL;
  v16 = 0;
  v17 = 0;
  v15 = 0;
  v21 = 0LL;
  v14 = 0;
  v19 = 0LL;
  v3 = a1;
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13[0] = 0;
  v22 = 0LL;
  v18 = 0;
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  for ( i = 0; ; i = v7 )
  {
    result = IppGetNextCompartment(v3, i, 0LL);
    v11 = result;
    if ( !result )
      break;
    v7 = *result;
    v14 = 1;
    v22 = 0LL;
    v21 = 0LL;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)result + 24, &v18, v13);
    do
    {
      LOWORD(v12) = v2;
      v8 = PtEnumOverTable(*((_QWORD *)v11 + 64), 0LL, 0LL, &v21, v2, v12, &v14, &v19);
      if ( v14 == (_DWORD)v2 )
        break;
      v9 = v19;
      if ( v19 )
      {
        do
        {
          v2 = *(_QWORD *)(v9 + 8) - 8LL;
          if ( PtGetData(v9) == v2 )
            v2 = 0LL;
          IppGetAddressesFromRoute(v9, &v17, (__int64)v24, &v15, (__int64)v23, &v16);
          if ( (byte_1C021908C & 2) != 0 )
            McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer(
              v5 - *(_DWORD *)(v9 + 96),
              *(_DWORD *)(v9 + 104),
              *(_DWORD *)(v9 + 100),
              *(_DWORD *)(*(_QWORD *)(v9 + 48) + 8LL),
              v7,
              v17,
              (__int64)v24,
              v16,
              v15,
              (__int64)v23,
              *(_DWORD *)(v9 + 108),
              *(_DWORD *)(v9 + 116),
              *(_DWORD *)(v9 + 40),
              v5 - *(_BYTE *)(v9 + 96),
              *(_DWORD *)(v9 + 100),
              *(_DWORD *)(v9 + 104),
              *(_DWORD *)(v9 + 28));
          v9 = v2;
        }
        while ( v2 );
      }
    }
    while ( v8 != -1073741197 );
    RtlReleaseScalableReadLock((__int64)(v11 + 48), v18, v13[0]);
    IppDereferenceCompartment((PVOID)v11);
    v3 = v20;
  }
  return result;
}
