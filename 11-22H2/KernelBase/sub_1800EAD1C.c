/*
 * XREFs of sub_1800EAD1C @ 0x1800EAD1C
 * Callers:
 *     sub_1800EAD60 @ 0x1800EAD60 (sub_1800EAD60.c)
 *     sub_1800EB410 @ 0x1800EB410 (sub_1800EB410.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EAD1C(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return RtlUnsubscribeWnfNotificationWaitForCompletion(v1);
  return result;
}
