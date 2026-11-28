/*
 * XREFs of LedbatEtwEvent @ 0x1C0001418
 * Callers:
 *     LedbatRttSample @ 0x1C0001008 (LedbatRttSample.c)
 *     LedbatCumulativeAck @ 0x1C00012A4 (LedbatCumulativeAck.c)
 *     CcmClientTimeout @ 0x1C00B141C (CcmClientTimeout.c)
 *     CcmClientSpuriousTimeout @ 0x1C00B18AC (CcmClientSpuriousTimeout.c)
 *     LedbatManageSlowDownEntry @ 0x1C00CD28E (LedbatManageSlowDownEntry.c)
 *     LedbatEcnEcho @ 0x1C014318C (LedbatEcnEcho.c)
 *     LedbatEnterLossRecovery @ 0x1C01431F8 (LedbatEnterLossRecovery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer @ 0x1C01432A0 (McTemplateK0pqqqqhhqd_EtwWriteTransfer.c)
 */

char __fastcall LedbatEtwEvent(__int16 *a1, char a2, unsigned __int64 a3)
{
  __int16 *v5; // r10
  char result; // al
  __int64 v7; // r8
  int v8; // r8d
  int v9; // eax
  int v10; // ecx
  int v11; // [rsp+58h] [rbp-30h]
  _QWORD v12[2]; // [rsp+60h] [rbp-28h] BYREF

  if ( (byte_1C021908A & 8) != 0 )
  {
    v5 = a1 - 104;
    if ( dword_1C02117B4 )
    {
      if ( !TcpipTraceFiltersExist || (result = *((_BYTE *)v5 + 710), result < 0) )
      {
        v7 = *((int *)a1 + 4);
        if ( (_DWORD)v7 && *((_QWORD *)a1 + 3) + v7 > a3 )
          v8 = *((_DWORD *)a1 + 6) + v7 - a3;
        else
          LOBYTE(v8) = 0;
        v9 = 100 * *a1;
        v12[1] = 0LL;
        v10 = a1[10];
        v11 = v9 / v10;
        return McTemplateK0pqqqqhhqd_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 v9 % v10,
                 (unsigned int)v12,
                 (_DWORD)v5,
                 a2,
                 *((_DWORD *)v5 + 48),
                 *((_DWORD *)v5 + 49),
                 *((_DWORD *)v5 + 37),
                 a1[2],
                 a1[1],
                 v8,
                 v11,
                 v5,
                 0LL);
      }
    }
  }
  return result;
}
