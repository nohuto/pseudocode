/*
 * XREFs of ?SetSoundSentry@@YAHPEAU_UNICODE_STRING@@PEAUtagSOUNDSENTRYW@@@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall SetSoundSentry(struct _UNICODE_STRING *a1, struct tagSOUNDSENTRYW *a2)
{
  int v4; // ebx
  int v5; // ebx
  unsigned __int16 v7[40]; // [rsp+20h] [rbp-78h] BYREF

  RtlStringCchPrintfW(v7, 0x28uLL, (size_t *)L"%d", a2->dwFlags);
  v4 = FastWriteProfileStringW((__int64)a1, 19LL, (__int64)L"Flags", (__int64)v7);
  RtlStringCchPrintfW(v7, 0x28uLL, (size_t *)L"%d", a2->iFSTextEffect);
  v5 = FastWriteProfileStringW((__int64)a1, 19LL, (__int64)L"TextEffect", (__int64)v7) & v4;
  RtlStringCchPrintfW(v7, 0x28uLL, (size_t *)L"%d", a2->iWindowsEffect);
  return v5 & (unsigned int)FastWriteProfileStringW((__int64)a1, 19LL, (__int64)L"WindowsEffect", (__int64)v7);
}
