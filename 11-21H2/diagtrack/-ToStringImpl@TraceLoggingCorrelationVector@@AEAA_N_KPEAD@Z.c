/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1801C3B48
 * Callers:
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1801C2BCC (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18017A1AE (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     sprintf_s @ 0x18017A690 (sprintf_s.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

bool __fastcall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        unsigned __int64 a2,
        char *a3)
{
  unsigned __int64 v4; // rbp
  unsigned int v5; // esi
  size_t v7; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  size_t v13; // rdx
  char *v14; // rcx
  int v15; // eax

  v4 = a2 >> 63;
  v5 = a2;
  if ( !a3 )
    return 0;
  *a3 = 0;
  v7 = *((unsigned __int8 *)this + 130);
  if ( WORD2(a2) )
  {
    if ( v7 < WORD2(a2) )
    {
      memset_0(a3, 0, v7);
      *(_DWORD *)_o__errno(v10, v9, v11) = 34;
      invalid_parameter_noinfo();
      return 0;
    }
    memcpy_0(a3, this, WORD2(a2));
  }
  if ( (_BYTE)v4 && !v5 )
  {
    a3[*((unsigned __int8 *)this + 129)] = 33;
    a3[*((unsigned __int8 *)this + 129) + 1] = 0;
    return 1;
  }
  v12 = *((unsigned __int8 *)this + 129);
  v13 = *((unsigned __int8 *)this + 130) - v12;
  v14 = &a3[v12];
  if ( (_BYTE)v4 )
    v15 = sprintf_s(v14, v13, "%u!", v5);
  else
    v15 = sprintf_s(v14, v13, "%u", v5);
  return v15 != -1;
}
