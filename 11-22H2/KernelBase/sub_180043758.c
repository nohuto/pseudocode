/*
 * XREFs of sub_180043758 @ 0x180043758
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 * Callees:
 *     sub_1801822EC @ 0x1801822EC (sub_1801822EC.c)
 */

NTSTATUS __fastcall sub_180043758(WCHAR *a1, __int64 a2, BOOLEAN *a3)
{
  NTSTATUS result; // eax
  __int64 (__fastcall *v5)(); // [rsp+48h] [rbp+10h] BYREF

  v5 = CtrlRoutine;
  if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) == 0 )
    return CsrClientConnectToServer(a1, 1u, &v5, (PULONG)8, a3);
  result = sub_1801822EC();
  if ( result >= 0 )
  {
    if ( a3 )
      *a3 = 0;
  }
  return result;
}
