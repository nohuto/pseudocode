/*
 * XREFs of GetCodePageDLLPathName @ 0x180123D4C
 * Callers:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     IsDBCSLeadByteEx @ 0x1800A2080 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x1800A2670 (GetMacCodePage.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800565B0 (NlsConvertIntegerToString.c)
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     QueryRegValue @ 0x1800B6130 (QueryRegValue.c)
 *     OpenCodePageKey @ 0x1800C6250 (OpenCodePageKey.c)
 *     GetSystemDirectoryW @ 0x1800DE760 (GetSystemDirectoryW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
             || StringCchCatW(a2, 0x200uLL, L"\\") < 0
             || StringCchCatW(a2, 0x200uLL, (STRSAFE_LPCWSTR)&v6[*((unsigned int *)v6 + 2)]) < 0 )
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
