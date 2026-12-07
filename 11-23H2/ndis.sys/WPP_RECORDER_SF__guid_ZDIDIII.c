/*
 * XREFs of WPP_RECORDER_SF__guid_ZDIDIII
 * Callers:
 *     ?ndisTraceNicAutoPowerSaver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF__guid_ZDIDIII(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned __int16 *a7,
        char a8,
        char a9,
        ...)
{
  const wchar_t *v9; // rdi
  const wchar_t *v10; // rbx
  __int64 v12; // rcx
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rax
  __int64 v15; // rax
  __int64 v17; // [rsp+140h] [rbp+7Fh] BYREF
  va_list va; // [rsp+140h] [rbp+7Fh]
  __int64 v19; // [rsp+148h] [rbp+87h] BYREF
  va_list va1; // [rsp+148h] [rbp+87h]
  __int64 v21; // [rsp+150h] [rbp+8Fh] BYREF
  va_list va2; // [rsp+150h] [rbp+8Fh]
  va_list va3; // [rsp+158h] [rbp+97h] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v9 = L"NULL";
  v10 = a7;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !a7 )
  {
    v12 = 8LL;
    goto LABEL_7;
  }
  v12 = *a7;
  if ( !*a7 )
  {
LABEL_7:
    v13 = L"NULL";
    goto LABEL_8;
  }
  v13 = (const wchar_t *)*((_QWORD *)a7 + 1);
LABEL_8:
  v14 = a7;
  if ( !a7 )
  {
    v14 = L"\b";
  }
  ndisWppFastTraceMessage(
    (const struct _GUID *)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
    0x2Au,
    a6,
    16LL,
    v14,
    2LL,
    v13,
    v12,
    &a8,
    4LL,
    &a9,
    8LL,
    va,
    4LL,
    va1,
    8LL,
    va2,
    8LL,
    va3,
    8LL,
    0LL);
LABEL_11:
  if ( a7 )
  {
    v15 = *a7;
    if ( *a7 )
    {
      v9 = (const wchar_t *)*((_QWORD *)a7 + 1);
    }
  }
  else
  {
    v15 = 8LL;
  }
  if ( !a7 )
  {
    v10 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xFu,
           (LPGUID)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
           0x2Au,
           a6,
           16LL,
           v10,
           2LL,
           v9,
           v15,
           &a8,
           4LL,
           &a9,
           8LL,
           va,
           4LL,
           va1,
           8LL,
           va2,
           8LL,
           va3,
           8LL,
           0LL);
}
