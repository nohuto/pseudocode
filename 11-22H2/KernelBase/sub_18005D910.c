/*
 * XREFs of sub_18005D910 @ 0x18005D910
 * Callers:
 *     sub_180042730 @ 0x180042730 (sub_180042730.c)
 * Callees:
 *     sub_18005D480 @ 0x18005D480 (sub_18005D480.c)
 *     sub_18005D9F8 @ 0x18005D9F8 (sub_18005D9F8.c)
 *     sub_18005DAFC @ 0x18005DAFC (sub_18005DAFC.c)
 */

__int64 __fastcall sub_18005D910(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edi
  __int64 v6; // rax

  v2 = 0;
  if ( a2 != 2 )
  {
    v4 = 1;
    v2 = RtlEnterCriticalSection(&stru_180383C78);
    if ( a2 == 1 )
    {
      v6 = sub_18005DAFC(&xmmword_180383CA0, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
      if ( !qword_180383CB8 )
        dword_180383C68 = 0;
      if ( v6 )
        sub_18005D480(v6);
      goto LABEL_12;
    }
  }
  v4 = 0;
  sub_18005D9F8(&xmmword_180383CA0, sub_18005D480);
  dword_180383C68 = 0;
  if ( a2 != 2 )
LABEL_12:
    v2 = RtlLeaveCriticalSection(&stru_180383C78);
  if ( byte_180383C70 && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&stru_180383C78);
  return v2;
}
