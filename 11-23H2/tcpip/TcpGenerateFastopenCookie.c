/*
 * XREFs of TcpGenerateFastopenCookie @ 0x1C01495EC
 * Callers:
 *     TcpHandleServerSideFastopenOption @ 0x1C0149784 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C005A1AC (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpGenerateFastopenCookie(__int64 a1, UCHAR *a2, ULONG a3, unsigned int a4)
{
  UCHAR *pbOutput; // rbx
  NTSTATUS v9; // edi
  ULONG cbOutput; // [rsp+50h] [rbp-68h] BYREF
  UCHAR P[16]; // [rsp+58h] [rbp-60h] BYREF
  __int128 v13; // [rsp+68h] [rbp-50h]

  cbOutput = 32;
  pbOutput = P;
  *(_OWORD *)P = 0LL;
  v13 = 0LL;
  RtlAcquireScalableReadLockAtDpcLevel(&qword_1C0224400, a4);
  if ( hKey )
  {
    v9 = BCryptEncrypt(hKey, a2, a3, 0LL, 0LL, 0, P, cbOutput, &cbOutput, 1u);
    if ( v9 == -1073741789 )
    {
      pbOutput = (UCHAR *)ExAllocatePool2(64LL, cbOutput, 1128686420LL);
      if ( !pbOutput )
      {
        v9 = -1073741801;
        goto LABEL_9;
      }
      v9 = BCryptEncrypt(hKey, a2, a3, 0LL, 0LL, 0, pbOutput, cbOutput, &cbOutput, 1u);
    }
    if ( v9 >= 0 )
    {
      *(_BYTE *)a1 = 8;
      *(_QWORD *)(a1 + 1) = *(_QWORD *)pbOutput;
    }
  }
  else
  {
    v9 = -1073741816;
  }
LABEL_9:
  _InterlockedDecrement(&dword_1C0224440[16 * (unsigned __int64)(a4 & dword_1C0224408)]);
  if ( pbOutput != P && pbOutput )
    ExFreePoolWithTag(pbOutput, 0x43466354u);
  return (unsigned int)v9;
}
