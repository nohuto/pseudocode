/*
 * XREFs of ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 * Callers:
 *     ?Increment@CorrelationVector@@QEAAAEBV1@XZ
 *     ?RegisterFlyoutWindow@ApplicationFlyoutView@@UEAA?AUIInspectable@Foundation@Windows@winrt@@PEAUHWND__@@AEBUhstring@5@@Z
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Set(const char *Str)
{
  unsigned __int8 v2; // al
  int v3; // ebx
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  char *v6; // rax
  char *v7; // rsi
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r14
  void *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  struct TraceLoggingCorrelationVector *result; // rax
  void *v19; // rax
  __int64 v20; // rax
  void *v21; // rax
  void *v22; // rax

  v2 = TraceLoggingCorrelationVector::ValidateImpl(Str, 1);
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
  while ( Str[v5] );
  if ( v5 + 1 > v4 || Str[v5 - 1] != 33 )
  {
    if ( v5 + 2 > v4 )
    {
      return 0LL;
    }
    v6 = strrchr(Str, 46);
    if ( !v6 )
    {
      return 0LL;
    }
    v7 = v6 + 1;
    _o__set_errno(0LL);
    v8 = strtol(v7, 0LL, 10);
    v12 = v8;
    if ( !v8 && *v7 != 48 && v7[1] )
    {
      return 0LL;
    }
    if ( *(_DWORD *)_o__errno(v10, v9, v11) == 34 )
    {
      return 0LL;
    }
    if ( v3 == 1 )
    {
      v22 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v22 )
      {
        v14 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v22);
        goto LABEL_16;
      }
    }
    else
    {
      if ( v3 != 2 )
      {
        return 0LL;
      }
      v13 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v13 )
      {
        v14 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v13);
LABEL_16:
        v15 = v14;
        goto LABEL_17;
      }
    }
    v15 = 0LL;
LABEL_17:
    if ( v15 )
    {
      v16 = v7 - Str;
      _o_strncpy_s(v15, 129LL, (__int64)Str, v16);
      *(_BYTE *)(v15 + 129) = v16;
      *(_QWORD *)(v15 + 136) = v12 | ((v5 + 1) << 32);
      v17 = *(_QWORD *)(v15 + 136) & 0x7FFFFFFFFFFFFFFFLL;
LABEL_19:
      *(_QWORD *)(v15 + 136) = v17;
      result = (struct TraceLoggingCorrelationVector *)v15;
      *(_BYTE *)(*(unsigned __int8 *)(v15 + 129) + v15) = 0;
      return result;
    }
    return 0LL;
  }
  if ( v2 == 1 )
  {
    v21 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v21 )
    {
      v20 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v21);
      goto LABEL_27;
    }
  }
  else
  {
    if ( v2 != 2 )
    {
      return 0LL;
    }
    v19 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v19 )
    {
      v20 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v19);
LABEL_27:
      v15 = v20;
      goto LABEL_29;
    }
  }
  v15 = 0LL;
LABEL_29:
  if ( v15 )
  {
    _o_strncpy_s(v15, 129LL, (__int64)Str, v5 - 1);
    *(_BYTE *)(v15 + 129) = v5 - 1;
    *(_QWORD *)(v15 + 136) = (v5 + 1) << 32;
    v17 = *(_QWORD *)(v15 + 136) | 0x8000000000000000uLL;
    goto LABEL_19;
  }
  return 0LL;
}
