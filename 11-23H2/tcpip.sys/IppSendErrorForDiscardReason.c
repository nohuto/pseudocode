/*
 * XREFs of IppSendErrorForDiscardReason
 * Callers:
 *     IppReceiveEsp
 * Callees:
 *     IppDiscardReasonToIcmpError
 *     IppSendError
 */

void __fastcall IppSendErrorForDiscardReason(__int64 a1, int *a2, __int64 a3, int a4)
{
  char v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = a4;
  LOBYTE(v7) = 0;
  v6 = 0;
  if ( IppDiscardReasonToIcmpError(a2, 5, (char *)&v7, &v6) )
  {
    IppSendError(0, (__int64)a2, a3, v7, v6, 0, 0);
  }
}
