/*
 * XREFs of WPP_RECORDER_SF_Zd
 * Callers:
 *     Controller_GetControllerPnpReenumerationAttempted
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_Zd(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, unsigned __int16 *a6, ...)
{
  const wchar_t *v6; // rsi
  const wchar_t *v7; // rbx
  __int64 v10; // rdi
  __int64 v11; // rcx
  const wchar_t *v12; // r8
  const wchar_t *v13; // rdx
  bool v14; // zf
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = L"NULL";
  v7 = a6;
  v10 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) == 0 || WPP_GLOBAL_Control->Level < 3u )
  {
    goto LABEL_11;
  }
  if ( !a6 )
  {
    v11 = 8LL;
    goto LABEL_7;
  }
  v11 = *a6;
  if ( !*a6 )
  {
LABEL_7:
    v12 = L"NULL";
    goto LABEL_8;
  }
  v12 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_8:
  v13 = a6;
  if ( !a6 )
  {
    v13 = L"\b";
  }
  pfnWppTraceMessage(
    WPP_GLOBAL_Control->Logger,
    43LL,
    &WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
    a4,
    v13,
    2LL,
    v12,
    v11,
    va,
    4LL,
    0LL);
LABEL_11:
  v14 = a6 == 0LL;
  if ( a6 )
  {
    v10 = *a6;
    if ( *a6 )
    {
      v6 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    v14 = a6 == 0LL;
  }
  if ( v14 )
  {
    v7 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           4u,
           (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
           a4,
           v7,
           2LL,
           v6,
           v10,
           va,
           4LL,
           0LL);
}
