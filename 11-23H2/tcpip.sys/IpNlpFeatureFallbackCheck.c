/*
 * XREFs of IpNlpFeatureFallbackCheck
 * Callers:
 *     <none>
 * Callees:
 *     FallbackCheck
 *     FallbackCreate
 *     IppGetNetworkTableEntry
 *     IppLocalityDereferenceGlobal
 *     McTemplateK0q_EtwWriteTransfer
 *     RoReferenceEx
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
  __int64 Blink; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(*a1 + 8LL);
  *a3 = 0;
  if ( a2 )
  {
    return 0;
  }
  v5 = (_DWORD *)a1[21];
  if ( !v5 )
  {
    *a3 = 1;
    if ( (unk_1C022270B & 0x40) != 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_NONEXTHOP;
LABEL_16:
      McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v6, &MICROSOFT_TCPIP_PROVIDER, 0);
      return 0;
    }
    return 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 20LL) == 24 || *v5 == 1634496585 )
  {
    if ( (unk_1C022270B & 0x40) != 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_LOOPBACK;
      goto LABEL_16;
    }
    return 0;
  }
  if ( !RoReferenceEx(&dword_1C02228C0) )
  {
    return 0;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&qword_1C0222918);
  v12 = *(_OWORD *)(v4 + 936);
  NetworkTableEntry = IppGetNetworkTableEntry(&v12);
  v9 = NetworkTableEntry;
  if ( NetworkTableEntry )
  {
    if ( !NetworkTableEntry[3].Linkage.Blink )
    {
      NetworkTableEntry[3].Linkage.Blink = (_LIST_ENTRY *)FallbackCreate(0);
    }
    Blink = (__int64)v9[3].Linkage.Blink;
    if ( Blink )
    {
      v3 = FallbackCheck(Blink);
    }
  }
  KeReleaseSpinLock(&qword_1C0222918, v7);
  IppLocalityDereferenceGlobal();
  return v3;
}
