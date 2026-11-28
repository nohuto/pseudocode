/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C008B954
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A1A50 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C018E810 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C018E880 (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C00A1BF8 (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDeleteNetworkTableEntry @ 0x1C018E9A0 (IppDeleteNetworkTableEntry.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(_QWORD *P, __int128 *a2, char a3)
{
  char v6; // bp
  _QWORD *Pool2; // rax
  __int64 v8; // r8
  _QWORD *v9; // rdi
  KIRQL v10; // si
  __int64 v11; // rcx
  __int128 v12; // [rsp+40h] [rbp-58h] BYREF
  __int128 v13; // [rsp+50h] [rbp-48h]

  v13 = 0LL;
  v6 = 0;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48080LL, 1668042825LL);
  v9 = Pool2;
  if ( Pool2 )
  {
    v13 = *a2;
    memset(Pool2, 0, 0xBBD0uLL);
    v10 = KeAcquireSpinLockRaiseToDpc(&qword_1C0222918);
    if ( P || (v12 = *a2, (P = (_QWORD *)IppGetNetworkTableEntry(&v12)) != 0LL) )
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
      KeReleaseSpinLock(&qword_1C0222918, v10);
      if ( v6 )
        NsiSetAllParameters(0LL, 2LL, off_1C020F020);
    }
    else
    {
      KeReleaseSpinLock(&qword_1C0222918, v10);
    }
    ExFreePoolWithTag(v9, 0x636C5049u);
  }
  else if ( byte_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v8,
      L"locality data RW (IPNG)");
  }
}
