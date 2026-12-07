/*
 * XREFs of ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 * Callers:
 *     ??$make_shared@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@PEBD@std@@YA?AV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@0@$$QEAPEBD@Z
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Set(const char *Source)
{
  unsigned __int8 v2; // al
  int v3; // ebx
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  void *v6; // rax
  __int64 v7; // rax
  void *v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  struct TraceLoggingCorrelationVector *result; // rax
  unsigned __int64 v12; // rax
  char *v13; // rax
  char *v14; // rsi
  unsigned int v15; // eax
  __int64 v16; // r14
  void *v17; // rax
  __int64 v18; // rax
  void *v19; // rax
  rsize_t v20; // rsi

  v2 = TraceLoggingCorrelationVector::ValidateImpl(Source, 1);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( Source[v4] );
  if ( v4 )
  {
    v5 = 64LL;
    if ( (_BYTE)v3 != 1 )
    {
      v5 = 128LL;
    }
    if ( v4 <= v5 && Source[v4 - 1] == 33 )
    {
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
        {
          return 0LL;
        }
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
        strncpy_s((char *)v9, 0x81uLL, Source, v4 - 1);
        *(_BYTE *)(v9 + 129) = v4 - 1;
        *(_QWORD *)(v9 + 136) = (v4 + 1) << 32;
        v10 = *(_QWORD *)(v9 + 136) | 0x8000000000000000uLL;
LABEL_19:
        *(_QWORD *)(v9 + 136) = v10;
        result = (struct TraceLoggingCorrelationVector *)v9;
        *(_BYTE *)(*(unsigned __int8 *)(v9 + 129) + v9) = 0;
        return result;
      }
      return 0LL;
    }
  }
  v12 = 63LL;
  if ( (_BYTE)v3 != 1 )
  {
    v12 = 127LL;
  }
  if ( v4 > v12 )
  {
    return 0LL;
  }
  v13 = strrchr(Source, 46);
  if ( !v13 )
  {
    return 0LL;
  }
  v14 = v13 + 1;
  _set_errno(0);
  v15 = strtol(v14, 0LL, 10);
  v16 = v15;
  if ( !v15 && *v14 != 48 && v14[1] )
  {
    return 0LL;
  }
  if ( *_errno() == 34 )
  {
    return 0LL;
  }
  if ( v3 == 1 )
  {
    v19 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v19 )
    {
      v18 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v19);
      goto LABEL_34;
    }
  }
  else
  {
    if ( v3 != 2 )
    {
      return 0LL;
    }
    v17 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
    {
      v18 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v17);
LABEL_34:
      v9 = v18;
      goto LABEL_36;
    }
  }
  v9 = 0LL;
LABEL_36:
  if ( v9 )
  {
    v20 = v14 - Source;
    strncpy_s((char *)v9, 0x81uLL, Source, v20);
    *(_BYTE *)(v9 + 129) = v20;
    *(_QWORD *)(v9 + 136) = v16 | ((v4 + 1) << 32);
    v10 = *(_QWORD *)(v9 + 136) & 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_19;
  }
  return 0LL;
}
