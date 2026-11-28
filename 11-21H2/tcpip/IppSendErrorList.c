/*
 * XREFs of IppSendErrorList @ 0x1C0182A5C
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0080780 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pProcessOptions @ 0x1C00809BC (Ipv6pProcessOptions.c)
 *     Ipv4pProcessOptions @ 0x1C01A0C1C (Ipv4pProcessOptions.c)
 *     Ipv4pSendRedirect @ 0x1C01A22B0 (Ipv4pSendRedirect.c)
 * Callees:
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 */

__int64 __fastcall IppSendErrorList(char a1, __int64 a2, _QWORD *a3, char a4, char a5, int a6, char a7)
{
  _QWORD *v8; // rbx
  __int64 result; // rax

  if ( a3 )
  {
    v8 = a3;
    do
    {
      result = IppSendError(a1, a2, (__int64)v8, a4, a5, a6, a7);
      v8 = (_QWORD *)*v8;
    }
    while ( v8 );
  }
  return result;
}
