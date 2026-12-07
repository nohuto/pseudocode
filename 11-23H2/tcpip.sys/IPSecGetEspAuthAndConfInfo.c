/*
 * XREFs of IPSecGetEspAuthAndConfInfo
 * Callers:
 *     IpSecEspAuthCompleteInbound
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetEspAuthAndConfInfo(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 result; // rax

  *a2 = *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 8) + 48LL;
  *a3 = result;
  return result;
}
