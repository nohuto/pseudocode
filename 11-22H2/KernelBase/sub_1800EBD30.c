/*
 * XREFs of sub_1800EBD30 @ 0x1800EBD30
 * Callers:
 *     sub_1800F1E58 @ 0x1800F1E58 (sub_1800F1E58.c)
 * Callees:
 *     sub_1800EDAEC @ 0x1800EDAEC (sub_1800EDAEC.c)
 */

__int64 sub_1800EBD30()
{
  __int64 v0; // rax
  int v1; // ebx
  __int64 result; // rax

  v0 = sub_1800EDAEC();
  v1 = v0;
  if ( BYTE4(v0) )
    RtlSubscribeWnfStateChangeNotification(
      &SubscriptionHandle,
      (WNF_STATE_NAME)0x41C61A2BA3BC2075LL,
      0xFFFFFFFF,
      sub_1800EEB30,
      0LL,
      0LL,
      0,
      1u);
  result = qword_180383DB8;
  if ( v1 != *(_DWORD *)(qword_180383DB8 + 16) )
    *(_DWORD *)(qword_180383DB8 + 16) = v1;
  return result;
}
