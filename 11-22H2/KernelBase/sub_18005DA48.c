/*
 * XREFs of sub_18005DA48 @ 0x18005DA48
 * Callers:
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180183D38 @ 0x180183D38 (sub_180183D38.c)
 * Callees:
 *     sub_18005D6B0 @ 0x18005D6B0 (sub_18005D6B0.c)
 *     sub_18005DAFC @ 0x18005DAFC (sub_18005DAFC.c)
 *     sub_18005DB34 @ 0x18005DB34 (sub_18005DB34.c)
 */

NTSTATUS __fastcall sub_18005DA48(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  void *v8; // rax

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v6 = *(_QWORD **)(a1 + 72);
  v7 = 0LL;
  if ( v6 )
  {
    do
    {
      if ( a3 == 1 )
      {
        v6 = (_QWORD *)sub_18005DB34(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
        if ( !v6 )
          return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
      }
      else
      {
        v7 = (_QWORD *)*v6;
      }
      v8 = (void *)sub_18005DAFC(v6, a2);
      if ( v8 )
        sub_18005D6B0(v8);
      v6 = v7;
    }
    while ( v7 );
  }
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
}
