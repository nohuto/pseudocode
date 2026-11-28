/*
 * XREFs of DelayLoadFailureHook @ 0x18007DB90
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x1800604F0 (RaiseException.c)
 *     sub_18007DC00 @ 0x18007DC00 (sub_18007DC00.c)
 *     sub_18007DD20 @ 0x18007DD20 (sub_18007DD20.c)
 *     sub_1800AF760 @ 0x1800AF760 (sub_1800AF760.c)
 */

PVOID __fastcall DelayLoadFailureHook(char *a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  PVOID result; // rax
  ULONG_PTR Arguments[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = sub_18007DC00(a1);
  if ( !v4 )
    goto LABEL_9;
  if ( a2 >= 0x10000 && *(_QWORD *)(v4 + 8) )
  {
    result = (PVOID)sub_18007DD20(a2);
  }
  else
  {
    if ( !*(_QWORD *)(v4 + 16) )
      goto LABEL_9;
    result = (PVOID)sub_1800AF760((unsigned int)a2);
  }
  if ( !result )
  {
LABEL_9:
    Arguments[0] = (ULONG_PTR)a1;
    Arguments[1] = a2;
    RaiseException(0x505u, 1u, 2u, Arguments);
    return 0LL;
  }
  return result;
}
