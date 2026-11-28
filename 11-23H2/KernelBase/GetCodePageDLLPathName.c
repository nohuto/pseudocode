/*
 * XREFs of GetCodePageDLLPathName @ 0x180141508
 * Callers:
 *     LoadCodePageAsDLL @ 0x18013E378 (LoadCodePageAsDLL.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x18003ED08 (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x1800405DC (QueryRegValue.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180043DAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetSystemDirectoryW @ 0x18006D920 (GetSystemDirectoryW.c)
 *     OpenCodePageKey @ 0x180084264 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

int __fastcall GetCodePageDLLPathName(ULONG a1, WCHAR *a2)
{
  int result; // eax
  int v5; // ebx
  char *v6; // rdi
  __int64 v7; // [rsp+30h] [rbp-2C8h] BYREF
  PVOID P; // [rsp+38h] [rbp-2C0h] BYREF
  WCHAR v9[64]; // [rsp+40h] [rbp-2B8h] BYREF
  char v10; // [rsp+C0h] [rbp-238h] BYREF

  LODWORD(v7) = 0;
  if ( !(unsigned int)OpenCodePageKey() )
    return 1009;
  result = NlsConvertIntegerToString(a1, 0xAu, 0, (char *)v9, 0x40u);
  if ( result >= 0 )
  {
    P = &v10;
    result = QueryRegValue(hCodePageKey, v9, &P, 0x214u, 1, &v7);
    v5 = result;
    if ( result >= 0 )
    {
      v6 = (char *)P;
      if ( *((_DWORD *)P + 3) <= 2u )
      {
        v5 = 87;
      }
      else if ( !GetSystemDirectoryW(a2, 0x200u)
             || (int)StringCchCatW(a2, 512LL, (char *)L"\\") < 0
             || (int)StringCchCatW(a2, 512LL, &v6[*((unsigned int *)v6 + 2)]) < 0 )
      {
        v5 = 122;
      }
      if ( (_DWORD)v7 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v5;
    }
  }
  return result;
}
