/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18022B8AC
 * Callers:
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18022BACC (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x18022B4A0 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18022B510 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x18022DACC (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *Source, __int64 a2)
{
  char v3; // al
  unsigned __int64 v4; // rbp
  rsize_t v5; // rdi
  void *v6; // rax
  __int64 v7; // rbx
  void *v8; // rax
  rsize_t v9; // rax

  LOBYTE(a2) = 1;
  v3 = TraceLoggingCorrelationVector::ValidateImpl(Source, a2);
  if ( !v3 )
    return 0LL;
  v4 = 129LL;
  if ( v3 == 1 )
    v4 = 65LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Source[v5] );
  if ( v5 + 1 >= v4 && (v5 + 1 != v4 || Source[v5 - 1] != 33) )
    return 0LL;
  if ( v3 == 1 )
  {
    v8 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v8);
    else
      v7 = 0LL;
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v6);
    else
      v7 = 0LL;
  }
  if ( v7 )
  {
    if ( Source[v5 - 1] == 33 )
    {
      strncpy_s((char *)v7, 0x81uLL, Source, v5 - 1);
      *(_BYTE *)(v7 + 129) = v5 - 1;
      v9 = v5 + 1;
    }
    else if ( v5 + 2 == v4 )
    {
      strncpy_s((char *)v7, 0x81uLL, Source, v5);
      *(_BYTE *)(v7 + 129) = v5;
      v9 = v5 + 2;
    }
    else
    {
      if ( v5 + 3 != v4 )
      {
        strncpy_s((char *)v7, 0x81uLL, Source, v5);
        *(_BYTE *)(v7 + v5) = 46;
        *(_BYTE *)(v7 + 129) = v5 + 1;
        *(_QWORD *)(v7 + 136) = (v5 + 3) << 32;
        *(_QWORD *)(v7 + 136) &= ~0x8000000000000000uLL;
        goto LABEL_26;
      }
      strncpy_s((char *)v7, 0x81uLL, Source, v5);
      *(_BYTE *)(v7 + v5) = 46;
      *(_BYTE *)(v7 + 129) = v5 + 1;
      v9 = v5 + 3;
    }
    *(_QWORD *)(v7 + 136) = v9 << 32;
    *(_QWORD *)(v7 + 136) |= 0x8000000000000000uLL;
LABEL_26:
    *(_BYTE *)(*(unsigned __int8 *)(v7 + 129) + v7) = 0;
    return (struct TraceLoggingCorrelationVector *)v7;
  }
  return 0LL;
}
