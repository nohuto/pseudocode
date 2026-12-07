/*
 * XREFs of WPP_RECORDER_SF__guid_ZDDDDDDDDDDDDDDDDDDDDDDDD
 * Callers:
 *     ?ndisTraceNicAutoPowerSaver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF__guid_ZDDDDDDDDDDDDDDDDDDDDDDDD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned __int16 *a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        ...)
{
  const wchar_t *v27; // rsi
  const wchar_t *v28; // rbx
  __int64 v30; // rdi
  __int64 v31; // rcx
  const wchar_t *v32; // rdx
  const wchar_t *v33; // rax
  bool v34; // zf
  __int64 v36; // [rsp+2F0h] [rbp+88h] BYREF
  va_list va; // [rsp+2F0h] [rbp+88h]
  __int64 v38; // [rsp+2F8h] [rbp+90h] BYREF
  va_list va1; // [rsp+2F8h] [rbp+90h]
  __int64 v40; // [rsp+300h] [rbp+98h] BYREF
  va_list va2; // [rsp+300h] [rbp+98h]
  va_list va3; // [rsp+308h] [rbp+A0h] BYREF

  va_start(va3, a27);
  va_start(va2, a27);
  va_start(va1, a27);
  va_start(va, a27);
  v36 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v38 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v40 = va_arg(va3, _QWORD);
  v27 = L"NULL";
  v28 = a7;
  v30 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !a7 )
  {
    v31 = 8LL;
    goto LABEL_7;
  }
  v31 = *a7;
  if ( !*a7 )
  {
LABEL_7:
    v32 = L"NULL";
    goto LABEL_8;
  }
  v32 = (const wchar_t *)*((_QWORD *)a7 + 1);
LABEL_8:
  v33 = a7;
  if ( !a7 )
  {
    v33 = L"\b";
  }
  ndisWppFastTraceMessage(
    (const struct _GUID *)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
    0x2Cu,
    a6,
    16LL,
    v33,
    2LL,
    v32,
    v31,
    &a8,
    4LL,
    &a9,
    4LL,
    &a10,
    4LL,
    &a11,
    4LL,
    &a12,
    4LL,
    &a13,
    4LL,
    &a14,
    4LL,
    &a15,
    4LL,
    &a16,
    4LL,
    &a17,
    4LL,
    &a18,
    4LL,
    &a19,
    4LL,
    &a20,
    4LL,
    &a21,
    4LL,
    &a22,
    4LL,
    &a23,
    4LL,
    &a24,
    4LL,
    &a25,
    4LL,
    &a26,
    4LL,
    &a27,
    4LL,
    va,
    4LL,
    va1,
    4LL,
    va2,
    4LL,
    va3,
    4LL,
    0LL);
LABEL_11:
  v34 = a7 == 0LL;
  if ( a7 )
  {
    v30 = *a7;
    if ( *a7 )
    {
      v27 = (const wchar_t *)*((_QWORD *)a7 + 1);
    }
    v34 = a7 == 0LL;
  }
  if ( v34 )
  {
    v28 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xFu,
           (LPGUID)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
           0x2Cu,
           a6,
           16LL,
           v28,
           2LL,
           v27,
           v30,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           4LL,
           &a11,
           4LL,
           &a12,
           4LL,
           &a13,
           4LL,
           &a14,
           4LL,
           &a15,
           4LL,
           &a16,
           4LL,
           &a17,
           4LL,
           &a18,
           4LL,
           &a19,
           4LL,
           &a20,
           4LL,
           &a21,
           4LL,
           &a22,
           4LL,
           &a23,
           4LL,
           &a24,
           4LL,
           &a25,
           4LL,
           &a26,
           4LL,
           &a27,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
