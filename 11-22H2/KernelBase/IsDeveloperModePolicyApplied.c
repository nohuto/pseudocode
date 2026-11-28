/*
 * XREFs of IsDeveloperModePolicyApplied @ 0x18016C510
 * Callers:
 *     sub_18008B52C @ 0x18008B52C (sub_18008B52C.c)
 * Callees:
 *     sub_18016C4A4 @ 0x18016C4A4 (sub_18016C4A4.c)
 */

__int64 __fastcall IsDeveloperModePolicyApplied(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // edx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0xFFFF;
  result = sub_18016C4A4(L"AllowDevelopmentWithoutDevLicense", &v4);
  v3 = 0;
  if ( (int)result >= 0 )
  {
    LOBYTE(v3) = v4 < 2;
    *a1 = v3;
  }
  return result;
}
