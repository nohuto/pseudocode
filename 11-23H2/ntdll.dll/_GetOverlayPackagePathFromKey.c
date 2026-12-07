/*
 * XREFs of _GetOverlayPackagePathFromKey
 * Callers:
 *     GetOverlayFilePathUsingChecksum
 * Callees:
 *     QueryRegistryValue
 *     RtlInitUnicodeString
 */

__int64 __fastcall GetOverlayPackagePathFromKey(HANDLE KeyHandle, unsigned int *a2, _WORD *a3)
{
  unsigned int v3; // esi
  int v7; // ecx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a2;
  v10 = 0;
  RtlInitUnicodeString(&ValueName, L"Latest");
  v7 = QueryRegistryValue(KeyHandle, &ValueName, &v10, a3, a2);
  if ( v7 < 0 )
  {
LABEL_4:
    if ( a3 && v3 >= 2 )
    {
      *a3 = 0;
    }
    return (unsigned int)v7;
  }
  if ( v10 != 1 )
  {
    v7 = -1073741788;
    goto LABEL_4;
  }
  if ( a3 && v3 >= *a2 )
  {
    a3[(*a2 >> 1) - 1] = 0;
  }
  return (unsigned int)v7;
}
