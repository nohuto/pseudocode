/*
 * XREFs of deflateInit2_ @ 0x1800CB2E4
 * Callers:
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x1800CB22C (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     ZippFileWriterWriteCompressedData @ 0x180344C4C (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     deflateEnd @ 0x180058E04 (deflateEnd.c)
 *     deflateReset @ 0x1800CB480 (deflateReset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall deflateInit2_(_QWORD *a1, unsigned int a2)
{
  __int64 (__fastcall *v3)(); // rax
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax

  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  v3 = (__int64 (__fastcall *)())a1[6];
  if ( !v3 )
  {
    a1[8] = 0LL;
    v3 = zcalloc;
    a1[6] = zcalloc;
  }
  if ( !a1[7] )
    a1[7] = zcfree;
  v4 = 6;
  if ( a2 != -1 )
    v4 = a2;
  if ( v4 > 9 )
    return 4294967294LL;
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v3)(a1[8], 1LL, 5920LL);
  v6 = v5;
  if ( v5 )
  {
    a1[5] = v5;
    *(_DWORD *)(v5 + 44) = 0;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_QWORD *)v5 = a1;
    *(_DWORD *)(v5 + 72) = 15;
    *(_DWORD *)(v5 + 68) = 0x8000;
    *(_DWORD *)(v5 + 76) = 0x7FFF;
    *(_DWORD *)(v5 + 124) = 0x7FFF;
    *(_DWORD *)(v5 + 120) = 15;
    *(_DWORD *)(v5 + 116) = 0x8000;
    *(_DWORD *)(v5 + 128) = 5;
    *(_DWORD *)(v5 + 5872) = 0x4000;
    *(_DWORD *)(v5 + 24) = 0x10000;
    v7 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 409600LL, 1LL);
    *(_QWORD *)(v6 + 16) = v7;
    if ( v7 )
    {
      v8 = *(unsigned int *)(v6 + 5872);
      v9 = *(unsigned int *)(v6 + 68);
      *(_DWORD *)(v6 + 176) = 0;
      *(_DWORD *)(v6 + 172) = v4;
      *(_BYTE *)(v6 + 60) = 8;
      *(_QWORD *)(v6 + 5880) = v7 + 2 * v8;
      *(_QWORD *)(v6 + 5864) = v7 + 4 * v8;
      v10 = v8 + v7 + 4 * v8;
      v11 = v10 + (unsigned int)(2 * v9);
      *(_QWORD *)(v6 + 80) = v10;
      *(_QWORD *)(v6 + 96) = v11;
      *(_QWORD *)(v6 + 104) = v11 + 4 * v9;
      return deflateReset(a1);
    }
    *(_DWORD *)(v6 + 8) = 666;
    a1[4] = "insufficient memory";
    deflateEnd((__int64)a1);
  }
  return 4294967292LL;
}
