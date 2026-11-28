/*
 * XREFs of IpsecPktMonClientComponentUnregister @ 0x1C01A9F3C
 * Callers:
 *     IpsecPktMonRegister @ 0x1C01AA4F0 (IpsecPktMonRegister.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

void IpsecPktMonClientComponentUnregister()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rax
  _QWORD *v3; // rcx

  if ( qword_1C021D728 )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    if ( qword_1C021D728 )
    {
      if ( ExAcquireRundownProtectionCacheAware(qword_1C0221878) )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(*((_QWORD *)&xmmword_1C02218A0 + 1) + 16LL))(
          xmmword_1C02218A0,
          qword_1C021D728);
        ExReleaseRundownProtectionCacheAware(qword_1C0221878);
      }
      v0 = PktMon_Ipsec_Com;
      v1 = qword_1C021D708;
      if ( *(__int64 **)(PktMon_Ipsec_Com + 8) != &PktMon_Ipsec_Com || *(__int64 **)qword_1C021D708 != &PktMon_Ipsec_Com )
LABEL_15:
        __fastfail(3u);
      --IpsecPktMonCompCount;
      *(_QWORD *)qword_1C021D708 = PktMon_Ipsec_Com;
      *(_QWORD *)(v0 + 8) = v1;
      while ( (__int64 *)qword_1C021D710 != &qword_1C021D710 )
      {
        v2 = qword_1C021D718;
        if ( *(__int64 **)qword_1C021D718 != &qword_1C021D710 )
          goto LABEL_15;
        v3 = *(_QWORD **)(qword_1C021D718 + 8);
        if ( *v3 != qword_1C021D718 )
          goto LABEL_15;
        qword_1C021D718 = *(_QWORD *)(qword_1C021D718 + 8);
        *v3 = &qword_1C021D710;
        *(_OWORD *)v2 = 0LL;
        *(_OWORD *)(v2 + 16) = 0LL;
        *(_QWORD *)(v2 + 32) = 0LL;
      }
      memset(&PktMon_Ipsec_Com, 0, 0x40uLL);
    }
    KeReleaseMutex(&IpsecPktMonCompMutex, 0);
  }
}
