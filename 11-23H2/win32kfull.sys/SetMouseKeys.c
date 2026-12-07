/*
 * XREFs of ?SetMouseKeys@@YAHPEAU_UNICODE_STRING@@PEAUtagMOUSEKEYS@@@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall SetMouseKeys(struct _UNICODE_STRING *a1, struct tagMOUSEKEYS *a2)
{
  int v4; // ebx
  int v5; // ebx
  unsigned __int16 v7[40]; // [rsp+20h] [rbp-78h] BYREF

  RtlStringCchPrintfW(v7, 0x28uLL, (size_t *)L"%d", a2->dwFlags);
  v4 = FastWriteProfileStringW((__int64)a1, 16LL, (__int64)L"Flags", (__int64)v7);
  RtlStringCchPrintfW(v7, 0x28uLL, (size_t *)L"%d", a2->iMaxSpeed);
  v5 = FastWriteProfileStringW((__int64)a1, 16LL, (__int64)L"MaximumSpeed", (__int64)v7) & v4;
  RtlStringCchPrintfW(v7, 0x28uLL, (size_t *)L"%d", a2->iTimeToMaxSpeed);
  return v5 & (unsigned int)FastWriteProfileStringW((__int64)a1, 16LL, (__int64)L"TimeToMaximumSpeed", (__int64)v7);
}
