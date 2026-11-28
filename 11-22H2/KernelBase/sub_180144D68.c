/*
 * XREFs of sub_180144D68 @ 0x180144D68
 * Callers:
 *     sub_1800862EC @ 0x1800862EC (sub_1800862EC.c)
 *     FoldStringW @ 0x180142410 (FoldStringW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18013D6D4 @ 0x18013D6D4 (sub_18013D6D4.c)
 */

__int64 __fastcall sub_180144D68(ULONG a1, const WCHAR *a2, LONG a3, WCHAR *a4, LONG a5)
{
  int v5; // eax
  ULONG v6; // eax
  ULONG v7; // ecx
  __int64 result; // rax
  PVOID P; // [rsp+30h] [rbp-18h] BYREF
  LONG DestinationStringLength; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 && a5 > 0 )
  {
    DestinationStringLength = a5;
    v5 = RtlNormalizeString(a1, a2, a3, a4, &DestinationStringLength);
    if ( v5 >= 0 )
      return (unsigned int)DestinationStringLength;
    v6 = RtlNtStatusToDosError(v5);
    RtlSetLastWin32Error(v6);
    if ( GetLastError() != 2 )
      return 0LL;
    v7 = 87;
LABEL_11:
    RtlSetLastWin32Error(v7);
    return 0LL;
  }
  result = sub_18013D6D4(a1, a2, a3, &P);
  DestinationStringLength = result;
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    result = (unsigned int)DestinationStringLength;
  }
  if ( (int)result < 0 )
  {
    v7 = 1113;
    goto LABEL_11;
  }
  return result;
}
