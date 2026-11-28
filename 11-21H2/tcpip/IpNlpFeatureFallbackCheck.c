/*
 * XREFs of IpNlpFeatureFallbackCheck @ 0x1C017FBD0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppGetNetworkTableEntry @ 0x1C0095194 (IppGetNetworkTableEntry.c)
 *     IppLocalityDereferenceGlobal @ 0x1C0095AC4 (IppLocalityDereferenceGlobal.c)
 *     FallbackCreate @ 0x1C00C21F4 (FallbackCreate.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C014437C (McTemplateK0q_EtwWriteTransfer.c)
 *     FallbackCheck @ 0x1C019189C (FallbackCheck.c)
 */

char __fastcall IpNlpFeatureFallbackCheck(_QWORD *a1, int a2, _DWORD *a3)
{
  char v3; // bl
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  const EVENT_DESCRIPTOR *v6; // rdx
  KIRQL v7; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rdi
  __int64 Blink; // rax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(*a1 + 8LL);
  *a3 = 0;
  if ( a2 )
    return 0;
  v5 = (_DWORD *)a1[21];
  if ( !v5 )
  {
    *a3 = 1;
    if ( (byte_1C021908B & 0x40) != 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_NONEXTHOP;
LABEL_15:
      McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v6, &MICROSOFT_TCPIP_PROVIDER, 0);
      return 0;
    }
    return 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 20LL) == 24 || *v5 == 1634496585 )
  {
    if ( (byte_1C021908B & 0x40) != 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_LOOPBACK;
      goto LABEL_15;
    }
    return 0;
  }
  if ( !RoReferenceEx(&dword_1C0219220) )
    return 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&qword_1C0219278);
  v12 = *(_OWORD *)(v4 + 928);
  NetworkTableEntry = IppGetNetworkTableEntry(&v12);
  v9 = NetworkTableEntry;
  if ( NetworkTableEntry )
  {
    Blink = (__int64)NetworkTableEntry[3].Linkage.Blink;
    if ( Blink || (Blink = FallbackCreate(0), (v9[3].Linkage.Blink = (_LIST_ENTRY *)Blink) != 0LL) )
      v3 = FallbackCheck(Blink);
  }
  KeReleaseSpinLock(&qword_1C0219278, v7);
  IppLocalityDereferenceGlobal();
  return v3;
}
