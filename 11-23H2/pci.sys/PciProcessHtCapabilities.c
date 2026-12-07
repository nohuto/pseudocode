/*
 * XREFs of PciProcessHtCapabilities
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     <none>
 */

void __fastcall PciProcessHtCapabilities(__int64 a1)
{
  _KEVENT *v2; // rbx
  _LIST_ENTRY *i; // rcx
  int Flink; // eax

  if ( (*(_DWORD *)(a1 + 32) & 0xE0) != 0 )
  {
    v2 = *(_KEVENT **)(a1 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
    for ( i = v2[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
    {
      Flink = (int)i[2].Flink;
      if ( (Flink & 0xE0) == 0 && ((*(_BYTE *)(a1 + 32) ^ (unsigned __int8)Flink) & 0x1F) == 0 )
      {
        if ( ((__int64)i[88].Flink & 0x4000LL) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x4000uLL);
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFBFFFuLL);
        }
        if ( ((__int64)i[88].Flink & 0x8000LL) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x8000uLL);
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFF7FFFuLL);
        }
        break;
      }
    }
    KeSetEvent(v2 + 7, 0, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( *(_BYTE *)(a1 + 58) )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x4000uLL);
    }
    if ( *(_BYTE *)(a1 + 59) )
    {
      if ( (*(_DWORD *)(a1 + 1432) & 0x4000000) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x8000uLL);
      }
    }
  }
}
