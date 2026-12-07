/*
 * XREFs of TcpUpdateFastopenKey
 * Callers:
 *     TcpInitializeFastopenKeyGeneration
 *     TcpPeriodicTimeoutHandler
 *     TcpReloadRegistryConfig
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qq_EtwWriteTransfer
 *     RtlAcquireScalableWriteLock
 */

__int64 __fastcall TcpUpdateFastopenKey(PUCHAR pbSecret, ULONG cbSecret)
{
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx
  NTSTATUS SymmetricKey; // eax
  PUCHAR pbSecreta; // [rsp+20h] [rbp-58h]
  PUCHAR pbSecretb; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( phAlgorithm && hAlgorithm )
  {
    RtlAcquireScalableWriteLock((__int64)&qword_1C0224400, &LockHandle);
    if ( hKey )
    {
      BCryptDestroyKey(hKey);
      hKey = 0LL;
    }
    if ( pbSecret
      || (cbSecret = 16, pbSecret = pbBuffer, v4 = BCryptGenRandom(phAlgorithm, pbBuffer, 0x10u, 0), v5 = v4, v4 >= 0) )
    {
      SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, &hKey, 0LL, 0, pbSecret, cbSecret, 0);
      v5 = SymmetricKey;
      if ( SymmetricKey < 0 )
      {
        if ( (unk_1C0222702 & 1) != 0 )
        {
          LODWORD(pbSecretb) = SymmetricKey;
          McTemplateK0qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            2,
            (__int64)pbSecretb);
        }
        hKey = 0LL;
      }
    }
    else if ( (unk_1C0222702 & 1) != 0 )
    {
      LODWORD(pbSecreta) = v4;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        1,
        (__int64)pbSecreta);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    return (unsigned __int32)-1073741823;
  }
  return v5;
}
