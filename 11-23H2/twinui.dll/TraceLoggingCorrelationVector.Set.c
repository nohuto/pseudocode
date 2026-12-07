/*
 * XREFs of ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 * Callers:
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z
 */

// Hidden C++ exception states: #wind=4
struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Set(const char *Source)
{
  unsigned __int8 v2; // al
  int v3; // ebx
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  void *v6; // rax
  __int64 v7; // rbx
  void *v8; // rax
  unsigned __int64 v9; // rcx
  char *v11; // rax
  char *v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // r14
  void *v15; // rax
  void *v16; // rax
  rsize_t v17; // rsi

  v2 = TraceLoggingCorrelationVector::ValidateImpl(Source, 1);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = 129LL;
  if ( v2 == 1 )
  {
    v4 = 65LL;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( Source[v5] );
  if ( v5 + 1 <= v4 && Source[v5 - 1] == 33 )
  {
    if ( v2 == 1 )
    {
      v8 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v8);
      }
      else
      {
        v7 = 0LL;
      }
    }
    else
    {
      if ( v2 != 2 )
      {
        return 0LL;
      }
      v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
      {
        v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v6);
      }
      else
      {
        v7 = 0LL;
      }
    }
    if ( v7 )
    {
      strncpy_s((char *)v7, 0x81uLL, Source, v5 - 1);
      *(_BYTE *)(v7 + 129) = v5 - 1;
      *(_QWORD *)(v7 + 136) = (v5 + 1) << 32;
      v9 = *(_QWORD *)(v7 + 136) | 0x8000000000000000uLL;
LABEL_18:
      *(_QWORD *)(v7 + 136) = v9;
      *(_BYTE *)(*(unsigned __int8 *)(v7 + 129) + v7) = 0;
      return (struct TraceLoggingCorrelationVector *)v7;
    }
  }
  else
  {
    if ( v5 + 2 > v4 )
    {
      return 0LL;
    }
    v11 = strrchr(Source, 46);
    if ( !v11 )
    {
      return 0LL;
    }
    v12 = v11 + 1;
    _set_errno(0);
    v13 = strtol(v12, 0LL, 10);
    v14 = v13;
    if ( !v13 && *v12 != 48 && v12[1] )
    {
      return 0LL;
    }
    if ( *_errno() == 34 )
    {
      return 0LL;
    }
    if ( v3 == 1 )
    {
      v16 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v16 )
      {
        v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v16);
      }
      else
      {
        v7 = 0LL;
      }
    }
    else
    {
      if ( v3 != 2 )
      {
        return 0LL;
      }
      v15 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v15 )
      {
        v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v15);
      }
      else
      {
        v7 = 0LL;
      }
    }
    if ( v7 )
    {
      v17 = v12 - Source;
      strncpy_s((char *)v7, 0x81uLL, Source, v17);
      *(_BYTE *)(v7 + 129) = v17;
      *(_QWORD *)(v7 + 136) = v14 | ((v5 + 1) << 32);
      v9 = *(_QWORD *)(v7 + 136) & 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_18;
    }
  }
  return 0LL;
}
