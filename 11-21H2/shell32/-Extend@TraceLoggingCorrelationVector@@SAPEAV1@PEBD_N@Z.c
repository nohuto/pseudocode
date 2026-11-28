/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x180225938
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x18022B934 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x1801632EA (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x180163358 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x180234D10 (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *a1, __int64 a2)
{
  char v3; // al
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  LPVOID v6; // rax
  __int64 v7; // rax
  LPVOID v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  struct TraceLoggingCorrelationVector *result; // rax

  LOBYTE(a2) = 1;
  v3 = TraceLoggingCorrelationVector::ValidateImpl(a1, a2);
  if ( !v3 )
    return 0LL;
  v4 = 129LL;
  if ( v3 == 1 )
    v4 = 65LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  if ( v5 + 1 >= v4 && (v5 + 1 != v4 || a1[v5 - 1] != 33) )
    return 0LL;
  if ( v3 == 1 )
  {
    v8 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v8);
      goto LABEL_15;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v6);
LABEL_15:
      v9 = v7;
      goto LABEL_17;
    }
  }
  v9 = 0LL;
LABEL_17:
  if ( v9 )
  {
    if ( a1[v5 - 1] == 33 )
    {
      _o_strncpy_s(v9, 129LL, a1, v5 - 1);
      *(_BYTE *)(v9 + 129) = v5 - 1;
      v10 = v5 + 1;
    }
    else if ( v5 + 2 == v4 )
    {
      _o_strncpy_s(v9, 129LL, a1, v5);
      v10 = v5 + 2;
      *(_BYTE *)(v9 + 129) = v5;
    }
    else
    {
      if ( v5 + 3 != v4 )
      {
        _o_strncpy_s(v9, 129LL, a1, v5);
        *(_BYTE *)(v9 + v5) = 46;
        *(_BYTE *)(v9 + 129) = v5 + 1;
        *(_QWORD *)(v9 + 136) = (v5 + 3) << 32;
        *(_QWORD *)(v9 + 136) &= ~0x8000000000000000uLL;
        goto LABEL_26;
      }
      _o_strncpy_s(v9, 129LL, a1, v5);
      *(_BYTE *)(v9 + v5) = 46;
      *(_BYTE *)(v9 + 129) = v5 + 1;
      v10 = v5 + 3;
    }
    *(_QWORD *)(v9 + 136) = v10 << 32;
    *(_QWORD *)(v9 + 136) |= 0x8000000000000000uLL;
LABEL_26:
    result = (struct TraceLoggingCorrelationVector *)v9;
    *(_BYTE *)(*(unsigned __int8 *)(v9 + 129) + v9) = 0;
    return result;
  }
  return 0LL;
}
