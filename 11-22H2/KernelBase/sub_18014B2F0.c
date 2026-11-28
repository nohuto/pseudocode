/*
 * XREFs of sub_18014B2F0 @ 0x18014B2F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_18014B2F0(__int64 a1, int a2, int a3, __int64 a4, int a5)
{
  ULONG v5; // ecx
  __int64 result; // rax

  if ( a5 && a4 )
  {
    if ( a3 )
    {
      v5 = 1004;
    }
    else
    {
      result = 1LL;
      if ( a2 == 1 )
        return result;
      v5 = 50;
    }
  }
  else
  {
    v5 = 87;
  }
  RtlSetLastWin32Error(v5);
  return 0LL;
}
