/*
 * XREFs of IpsecPktMonClientComponentUnregister @ 0x1C019C8BC
 * Callers:
 *     IpsecPktMonRegister @ 0x1C019CE90 (IpsecPktMonRegister.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void IpsecPktMonClientComponentUnregister()
{
  __int128 v0; // kr00_16
  __int64 v1; // rax
  _QWORD *v2; // rcx

  if ( *((_QWORD *)&xmmword_1C0214FC0 + 1) )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    if ( *((_QWORD *)&xmmword_1C0214FC0 + 1) )
    {
      if ( ExAcquireRundownProtectionCacheAware(qword_1C0219168) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)&xmmword_1C0219188 + 1) + 16LL))(
          xmmword_1C0219188,
          *((_QWORD *)&xmmword_1C0214FC0 + 1));
        ExReleaseRundownProtectionCacheAware(qword_1C0219168);
      }
      v0 = PktMon_Ipsec_Com;
      if ( *(__int128 **)(PktMon_Ipsec_Com + 8) != &PktMon_Ipsec_Com
        || **((__int128 ***)&PktMon_Ipsec_Com + 1) != &PktMon_Ipsec_Com )
      {
LABEL_15:
        __fastfail(3u);
      }
      --IpsecPktMonCompCount;
      **((_QWORD **)&PktMon_Ipsec_Com + 1) = PktMon_Ipsec_Com;
      *(_QWORD *)(v0 + 8) = *((_QWORD *)&v0 + 1);
      while ( (__int128 *)xmmword_1C0214FB0 != &xmmword_1C0214FB0 )
      {
        v1 = *((_QWORD *)&xmmword_1C0214FB0 + 1);
        if ( **((__int128 ***)&xmmword_1C0214FB0 + 1) != &xmmword_1C0214FB0 )
          goto LABEL_15;
        v2 = *(_QWORD **)(*((_QWORD *)&xmmword_1C0214FB0 + 1) + 8LL);
        if ( *v2 != *((_QWORD *)&xmmword_1C0214FB0 + 1) )
          goto LABEL_15;
        *((_QWORD *)&xmmword_1C0214FB0 + 1) = *(_QWORD *)(*((_QWORD *)&xmmword_1C0214FB0 + 1) + 8LL);
        *v2 = &xmmword_1C0214FB0;
        *(_OWORD *)v1 = 0LL;
        *(_OWORD *)(v1 + 16) = 0LL;
        *(_QWORD *)(v1 + 32) = 0LL;
      }
      PktMon_Ipsec_Com = 0LL;
      qword_1C0214FD0 = 0LL;
      xmmword_1C0214FB0 = 0LL;
      xmmword_1C0214FC0 = 0LL;
    }
    KeReleaseMutex(&IpsecPktMonCompMutex, 0);
  }
}
