/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 * Callers:
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z
 */

// Hidden C++ exception states: #wind=2
struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *Source)
{
  char v2; // al
  unsigned __int64 v3; // rbp
  rsize_t v4; // rdi
  void *v5; // rax
  __int64 v6; // rbx
  void *v7; // rax
  rsize_t v8; // rax

  v2 = TraceLoggingCorrelationVector::ValidateImpl(Source, 1);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = 129LL;
  if ( v2 == 1 )
  {
    v3 = 65LL;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( Source[v4] );
  if ( v4 + 1 >= v3 && (v4 + 1 != v3 || Source[v4 - 1] != 33) )
  {
    return 0LL;
  }
  if ( v2 == 1 )
  {
    v7 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v6 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v7);
    }
    else
    {
      v6 = 0LL;
    }
  }
  else
  {
    if ( v2 != 2 )
    {
      return 0LL;
    }
    v5 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      v6 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v5);
    }
    else
    {
      v6 = 0LL;
    }
  }
  if ( v6 )
  {
    if ( Source[v4 - 1] == 33 )
    {
      strncpy_s((char *)v6, 0x81uLL, Source, v4 - 1);
      *(_BYTE *)(v6 + 129) = v4 - 1;
      v8 = v4 + 1;
    }
    else if ( v4 + 2 == v3 )
    {
      strncpy_s((char *)v6, 0x81uLL, Source, v4);
      *(_BYTE *)(v6 + 129) = v4;
      v8 = v4 + 2;
    }
    else
    {
      if ( v4 + 3 != v3 )
      {
        strncpy_s((char *)v6, 0x81uLL, Source, v4);
        *(_BYTE *)(v6 + v4) = 46;
        *(_BYTE *)(v6 + 129) = v4 + 1;
        *(_QWORD *)(v6 + 136) = (v4 + 3) << 32;
        *(_QWORD *)(v6 + 136) &= ~0x8000000000000000uLL;
        goto LABEL_26;
      }
      strncpy_s((char *)v6, 0x81uLL, Source, v4);
      *(_BYTE *)(v6 + v4) = 46;
      *(_BYTE *)(v6 + 129) = v4 + 1;
      v8 = v4 + 3;
    }
    *(_QWORD *)(v6 + 136) = v8 << 32;
    *(_QWORD *)(v6 + 136) |= 0x8000000000000000uLL;
LABEL_26:
    *(_BYTE *)(*(unsigned __int8 *)(v6 + 129) + v6) = 0;
    return (struct TraceLoggingCorrelationVector *)v6;
  }
  return 0LL;
}
