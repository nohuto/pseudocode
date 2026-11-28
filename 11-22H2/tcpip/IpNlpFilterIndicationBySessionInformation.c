/*
 * XREFs of IpNlpFilterIndicationBySessionInformation @ 0x1C018CFD0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C018CF90 (IN6_IS_ADDR_TEREDO.c)
 */

__int64 __fastcall IpNlpFilterIndicationBySessionInformation(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rsi
  unsigned int v2; // edi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rdx
  int v5; // ebp
  int v6; // ecx

  v1 = a1[2];
  v2 = 0;
  v3 = *a1;
  if ( (unsigned int)(*((_DWORD *)v1 + 6) - 3) <= 1 )
  {
    v4 = a1[1];
    if ( v4 )
    {
      if ( *((_QWORD *)v4 + 1) != *((_QWORD *)v1 + 1) )
        return 0LL;
    }
  }
  if ( !v3 )
    return 2LL;
  if ( !a1[1] && *(_QWORD *)v3 )
  {
    v5 = *(_DWORD *)(*((_QWORD *)v1 + 1) + 8LL);
    RtlAcquireReadLockAtDpcLevel(v3 + 28);
    v6 = **(_DWORD **)v3;
    if ( v6 )
    {
      while ( *(_DWORD *)(*(_QWORD *)v3 + 4LL * v2 + 4) != v5 )
      {
        if ( ++v2 == v6 )
          goto LABEL_10;
      }
      _InterlockedDecrement(v3 + 30);
      goto LABEL_14;
    }
LABEL_10:
    _InterlockedDecrement(v3 + 30);
    if ( (byte_1C022174F & 0x10) != 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_INDICATION_FILTERED_FOR_IFLIST,
        &MICROSOFT_TCPIP_PROVIDER,
        v5);
    return 0LL;
  }
LABEL_14:
  if ( *((_BYTE *)v3 + 48) != 10 )
    return !IN6_IS_ADDR_TEREDO(**((_DWORD ***)v1 + 2)) ? 2 : 0;
  return 2LL;
}
