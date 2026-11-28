/*
 * XREFs of IppSendErrorList @ 0x1C0190850
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C007D390 (Ipv6pValidateNetBuffer.c)
 *     Ipv4pProcessOptions @ 0x1C01AE6B4 (Ipv4pProcessOptions.c)
 *     Ipv4pSendRedirect @ 0x1C01AFD50 (Ipv4pSendRedirect.c)
 * Callees:
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 */

void __fastcall IppSendErrorList(unsigned __int8 a1, __int64 a2, _QWORD *a3, char a4, char a5, int a6)
{
  _QWORD *v7; // rbx

  if ( a3 )
  {
    v7 = a3;
    do
    {
      IppSendError(a1, a2, (__int64)v7, a4, a5, a6, 0);
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
  }
}
