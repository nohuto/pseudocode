/*
 * XREFs of sub_180016100 @ 0x180016100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800163BC @ 0x1800163BC (sub_1800163BC.c)
 *     sub_1800164A4 @ 0x1800164A4 (sub_1800164A4.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_180016928 @ 0x180016928 (sub_180016928.c)
 */

int __fastcall sub_180016100(__int64 a1)
{
  __int64 v2; // rax

  sub_1800164A4();
  LODWORD(v2) = GetCurrentThreadId();
  if ( dword_1803835A4 != (_DWORD)v2 )
  {
    if ( _InterlockedIncrement(&dword_180383B18) < 4 )
    {
      dword_1803835A4 = v2;
      v2 = sub_1800163BC();
      if ( v2 )
        LODWORD(v2) = sub_180016928(v2, a1);
      dword_1803835A4 = 0;
    }
    _InterlockedDecrement(&dword_180383B18);
  }
  return v2;
}
