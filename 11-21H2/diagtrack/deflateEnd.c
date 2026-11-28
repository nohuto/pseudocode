/*
 * XREFs of deflateEnd @ 0x18013F914
 * Callers:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180087020 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     deflateInit2_ @ 0x1800E86F4 (deflateInit2_.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18013F8A4 (--1DeflateStream@@QEAA@XZ.c)
 *     ZippFileWriterWriteCompressedData @ 0x180308080 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall deflateEnd(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // edi
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 result; // rax

  if ( !a1 )
    return 4294967294LL;
  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
    return 4294967294LL;
  v3 = *(_DWORD *)(v2 + 8);
  v4 = (unsigned int)(v3 - 42);
  if ( (unsigned int)v4 > 0x3D || (v5 = 0x2002000088000001LL, !_bittest64(&v5, v4)) )
  {
    if ( v3 != 113 && v3 != 666 )
      return 4294967294LL;
  }
  if ( *(_QWORD *)(v2 + 16) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v2 + 16));
    v2 = *(_QWORD *)(a1 + 40);
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 56))(*(_QWORD *)(a1 + 64), v2);
  *(_QWORD *)(a1 + 40) = 0LL;
  result = 4294967293LL;
  if ( v3 != 113 )
    return 0LL;
  return result;
}
