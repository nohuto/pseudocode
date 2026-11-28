/*
 * XREFs of IppClearWolContext @ 0x1C017D7DC
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C0093FF8 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C017D554 (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     IppTraceWolContext @ 0x1C017EC00 (IppTraceWolContext.c)
 */

__int64 __fastcall IppClearWolContext(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  size_t v6; // r8
  size_t v7; // rsi
  char v8; // cl
  unsigned int v9; // eax
  _OWORD *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 result; // rax
  __int128 v14; // [rsp+20h] [rbp-49h] BYREF
  __int128 v15; // [rsp+30h] [rbp-39h]
  __int128 v16; // [rsp+40h] [rbp-29h]
  __int64 v17; // [rsp+50h] [rbp-19h]
  __int128 v18; // [rsp+58h] [rbp-11h] BYREF
  _OWORD v19[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v20; // [rsp+88h] [rbp+1Fh]

  v20 = 0LL;
  v17 = 0LL;
  v3 = *a1;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  v5 = *(_QWORD *)(v3 + 40);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  v7 = v6;
  v8 = 2 * (*(_BYTE *)(a2 + 76) & 1 | (2 * (*(_BYTE *)(a2 + 76) & 2)));
  HIDWORD(v20) = *(_DWORD *)(a2 + 16);
  LOBYTE(v20) = v8;
  if ( (int *)v5 == &Ipv6Global )
    memmove(&v18, (const void *)(a2 + 20), v6);
  v9 = *(_DWORD *)(a2 + 68);
  if ( v9 )
  {
    v10 = v19;
    v11 = v9;
    do
    {
      memmove(v10, (char *)v10 + a2 - (_QWORD)v19 + 36, v7);
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  *(_QWORD *)&v15 = a1[14];
  *((_QWORD *)&v16 + 1) = &v18;
  v12 = a1[15];
  HIDWORD(v15) = 4;
  LODWORD(v17) = 56;
  result = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v12 + 24) + 16LL))(&v14);
  if ( (byte_1C0219089 & 1) != 0 )
    result = IppTraceWolContext(a1, a2, 3LL);
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
