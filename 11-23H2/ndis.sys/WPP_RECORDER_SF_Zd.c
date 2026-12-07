/*
 * XREFs of WPP_RECORDER_SF_Zd
 * Callers:
 *     ?ReferenceWdi@@YA_NXZ
 *     ndisAoAcTraceRundown
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_Zd(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        unsigned __int16 *a6,
        ...)
{
  const wchar_t *v6; // rbx
  const wchar_t *v7; // rbp
  unsigned __int64 v10; // rsi
  ULONG v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rax
  const wchar_t *v16; // rcx
  const wchar_t *v17; // r8
  bool v18; // zf
  va_list va; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = L"NULL";
  v10 = (unsigned __int64)a3 >> 16;
  v13 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  v14 = 8LL;
  if ( !_bittest((const int *)&v13, (a3 - 1) & 0x1F) || WPP_GLOBAL_Control[v10].Level < a2 )
  {
    goto LABEL_11;
  }
  if ( !a6 )
  {
    v15 = 8LL;
    goto LABEL_7;
  }
  v15 = *a6;
  if ( !*a6 )
  {
LABEL_7:
    v16 = L"NULL";
    goto LABEL_8;
  }
  v16 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_8:
  v17 = a6;
  if ( !a6 )
  {
    v17 = L"\b";
  }
  ndisWppFastTraceMessage(MessageGuid, a4, v17, 2LL, v16, v15, va, 4LL, 0LL);
LABEL_11:
  v18 = a6 == 0LL;
  if ( a6 )
  {
    v14 = *a6;
    if ( *a6 )
    {
      v7 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    v18 = a6 == 0LL;
  }
  if ( v18 )
  {
    v6 = L"\b";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, v6, 2LL, v7, v14, va, 4LL, 0LL);
}
