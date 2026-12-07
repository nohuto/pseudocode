/*
 * XREFs of IppInsertEchoRequest
 * Callers:
 *     Icmpv4pHandleEchoReplyAndError
 *     Icmpv6pHandleEchoReplyAndError
 *     Ipv4SendEchoRequestComplete
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SendEchoRequestComplete
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     FatalListEntryError_4
 */

_QWORD *__fastcall IppInsertEchoRequest(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // rax
  void *v4; // rdx
  _QWORD *v5; // rcx

  result = (_QWORD *)(a3 + 16);
  v4 = (void *)(a1 + 16LL * ((*(_DWORD *)(a3 + 88) ^ *(_DWORD *)(a3 + 96)) % 7u));
  v5 = *(_QWORD **)v4;
  if ( *(void **)(*(_QWORD *)v4 + 8LL) != v4 )
  {
    FatalListEntryError_4(v5, v4, (PVOID)a3);
  }
  *result = v5;
  *(_QWORD *)(a3 + 24) = v4;
  v5[1] = result;
  *(_QWORD *)v4 = result;
  *(_DWORD *)(a3 + 68) |= 8u;
  return result;
}
