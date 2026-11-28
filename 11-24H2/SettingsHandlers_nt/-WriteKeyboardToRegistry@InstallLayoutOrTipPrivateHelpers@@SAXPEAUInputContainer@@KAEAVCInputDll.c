/*
 * XREFs of ?WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDllRegKey@@1@Z @ 0x18029EA38
 * Callers:
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z @ 0x18029E810 (-WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKe.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z @ 0x18029D650 (-PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z.c)
 *     ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z @ 0x18029E238 (-SetValue@CInputDllRegKey@@QEAAJPEBG0@Z.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteKeyboardToRegistry(
        struct InputContainer *a1,
        unsigned int a2,
        HKEY *a3,
        HKEY *a4)
{
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rdx
  wchar_t Buffer[12]; // [rsp+20h] [rbp-50h] BYREF
  wchar_t v11[12]; // [rsp+38h] [rbp-38h] BYREF
  wchar_t v12[12]; // [rsp+50h] [rbp-20h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    StringCchPrintfW(Buffer, 9LL, L"%08x");
    StringCchPrintfW(v11, 10LL, L"%d", a2);
    CInputDllRegKey::SetValue(a3, (const BYTE *)Buffer, (const WCHAR *)v11);
    InputTraceLoggingTelemetry::PreloadRegKeyChangedEvent((const WCHAR *)v11, v8, (const WCHAR *)Buffer);
    StringCchPrintfW(v12, 9LL, L"%08x", *((unsigned int *)a1 + 1));
    CInputDllRegKey::SetValue(a4, (const BYTE *)v12, (const WCHAR *)Buffer);
  }
  else
  {
    StringCchPrintfW(Buffer, 9LL, L"%08x", *((unsigned int *)a1 + 1));
    StringCchPrintfW(v11, 10LL, L"%d", a2);
    CInputDllRegKey::SetValue(a3, (const BYTE *)Buffer, (const WCHAR *)v11);
    InputTraceLoggingTelemetry::PreloadRegKeyChangedEvent((const WCHAR *)v11, v9, (const WCHAR *)Buffer);
  }
}
