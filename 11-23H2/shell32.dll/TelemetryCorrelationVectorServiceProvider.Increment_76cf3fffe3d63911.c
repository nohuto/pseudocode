/*
 * XREFs of ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcpy_s
 *     sprintf_s
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::Increment(
        TelemetryCorrelationVectorServiceProvider *this,
        char **a2)
{
  unsigned __int8 *v3; // rdi
  _BYTE *v4; // rbx
  signed __int64 v5; // rsi
  __int64 v6; // rax
  size_t v7; // rdx
  char *v8; // rcx
  int v10[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (unsigned __int8 *)*((_QWORD *)this + 6);
  if ( !v3 )
  {
    goto LABEL_13;
  }
  v4 = CoTaskMemAlloc(0x81uLL);
  *(_QWORD *)v10 = v4;
  if ( !v4 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v10);
LABEL_13:
    *a2 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      175LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v5 = TraceLoggingCorrelationVector::IncrementImpl((TraceLoggingCorrelationVector *)v3);
  *v4 = 0;
  if ( !memcpy_s(v4, v3[130], v3, WORD2(v5)) )
  {
    if ( v5 >= 0 || (_DWORD)v5 )
    {
      v6 = v3[129];
      v7 = v3[130] - v6;
      v8 = &v4[v6];
      if ( v5 < 0 )
      {
        sprintf_s(v8, v7, "%u!", v5);
      }
      else
      {
        sprintf_s(v8, v7, "%u", v5);
      }
    }
    else
    {
      v4[v3[129]] = 33;
      v4[v3[129] + 1] = 0;
    }
  }
  *a2 = v4;
  return 0LL;
}
