/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C009399C
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C0095A00 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C017FEC0 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C017FF30 (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C0095194 (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDeleteNetworkTableEntry @ 0x1C0180050 (IppDeleteNetworkTableEntry.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(_QWORD *P, _OWORD *a2, char a3)
{
  char v6; // bp
  _QWORD *Pool2; // rax
  __int64 v8; // r8
  _QWORD *v9; // rdi
  KIRQL v10; // si
  __int64 v11; // rcx
  _OWORD v12[2]; // [rsp+40h] [rbp-58h] BYREF

  v6 = 0;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48080LL, 1668042825LL);
  v9 = Pool2;
  if ( Pool2 )
  {
    v12[1] = *a2;
    memset(Pool2, 0, 0xBBD0uLL);
    v10 = KeAcquireSpinLockRaiseToDpc(&qword_1C0219278);
    if ( P || (v12[0] = *a2, (P = (_QWORD *)IppGetNetworkTableEntry(v12)) != 0LL) )
    {
      if ( *((_BYTE *)P + 44) )
      {
        v9[1] = P[6];
        *((_OWORD *)v9 + 3001) = *((_OWORD *)P + 4);
        v11 = P[10];
        if ( v11 )
        {
          *((_BYTE *)v9 + 48041) = *(_BYTE *)(v11 + 12);
          *((_BYTE *)v9 + 48040) ^= (*((_BYTE *)v9 + 48040) ^ (4 * *(_BYTE *)(v11 + 16))) & 4;
        }
        v6 = 1;
        *((_BYTE *)P + 44) = 0;
      }
      if ( a3 )
        IppDeleteNetworkTableEntry(P);
      else
        P[7] = MEMORY[0xFFFFF78000000014];
      KeReleaseSpinLock(&qword_1C0219278, v10);
      if ( v6 )
        NsiSetAllParameters(0LL, 2LL, off_1C0205070);
    }
    else
    {
      KeReleaseSpinLock(&qword_1C0219278, v10);
    }
    ExFreePoolWithTag(v9, 0x636C5049u);
  }
  else if ( byte_1C0219083 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v8,
      L"locality data RW (IPNG)");
  }
}
