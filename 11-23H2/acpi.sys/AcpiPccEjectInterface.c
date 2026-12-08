/*
 * XREFs of AcpiPccEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIRootIrpQueryInterface
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     PciConfigPinToLine
 */

__int64 __fastcall AcpiPccEjectInterface(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 DeviceExtension; // rax
  unsigned int v5; // edi
  _LARGE_INTEGER ByteOffset; // rsi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // r8d
  KIRQL v12; // al
  KIRQL v13; // r8
  unsigned int v14; // ebp
  __int64 v15; // rax
  char v16; // al
  int v17; // ecx
  int v18; // ecx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x80u
    || !CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    return (unsigned int)-1073741811;
  }
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x24u) && *(_DWORD *)(ByteOffset.QuadPart + 32) == -1 )
  {
    v7 = AcpiPccLegacySubspace;
  }
  else
  {
    v8 = *(unsigned int *)(ByteOffset.QuadPart + 32);
    if ( (unsigned int)v8 >= AcpiPccSubspaceCount )
    {
      return (unsigned int)-1073741637;
    }
    v7 = AcpiPccSubspaces + 656 * v8;
  }
  v5 = 0;
  if ( !v7 )
  {
    return (unsigned int)-1073741637;
  }
  if ( *(_BYTE *)v7 == 0xFF )
  {
    v9 = *(_QWORD *)(v7 + 40);
    v10 = *(_DWORD *)(v9 + 16);
    *(_DWORD *)(v7 + 8) = v10;
    if ( v10 < 0x1F4 )
    {
      v10 = 500;
    }
    *(_DWORD *)(v7 + 12) = v10;
    v11 = *(_DWORD *)(v9 + 20);
    if ( v11 )
    {
      *(_DWORD *)(v7 + 16) = 0x1E8480 / v11;
    }
    if ( (*(_BYTE *)(v9 + 8) & 1) != 0 )
    {
      *(_DWORD *)(v7 + 4) |= 1u;
    }
  }
  if ( *(_QWORD *)(ByteOffset.QuadPart + 40) && (*(_DWORD *)(v7 + 4) & 1) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 648));
  v13 = v12;
  v14 = *(_DWORD *)(v7 + 4) & 0x1E;
  if ( v14 == 4 )
  {
    if ( (unsigned __int8)(*(_BYTE *)v7 - 1) > 1u || (**(_WORD **)(v7 + 56) & 1) != 0 )
    {
      **(_WORD **)(v7 + 56) &= ~1u;
      *(_DWORD *)(v7 + 4) = *(_DWORD *)(v7 + 4) & 0xFFFFFFE1 | 6;
      v15 = *(_QWORD *)(ByteOffset.QuadPart + 40);
      if ( v15 )
      {
        *(_QWORD *)(v7 + 264) = v15;
        *(_QWORD *)(v7 + 272) = *(_QWORD *)(ByteOffset.QuadPart + 48);
        v16 = *(_BYTE *)v7 + 1;
        *(_QWORD *)(v7 + 280) = a1;
        if ( (v16 & 0xFE) == 0 )
        {
          _InterlockedAdd(&AcpiPccSciReferenceCount, 1u);
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 648), v13);
      v17 = *(_DWORD *)(ByteOffset.QuadPart + 84);
      *(_QWORD *)(ByteOffset.QuadPart + 16) = PciConfigPinToLine;
      *(_QWORD *)(ByteOffset.QuadPart + 24) = PciConfigPinToLine;
      *(_DWORD *)ByteOffset.QuadPart = 65664;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = 0LL;
      *(_QWORD *)(ByteOffset.QuadPart + 56) = v7;
      *(_DWORD *)(ByteOffset.QuadPart + 64) = *(_DWORD *)(v7 + 8);
      *(_DWORD *)(ByteOffset.QuadPart + 68) = *(_DWORD *)(v7 + 16);
      *(_QWORD *)(ByteOffset.QuadPart + 72) = *(_QWORD *)(v7 + 24);
      *(_DWORD *)(ByteOffset.QuadPart + 80) = *(_DWORD *)(v7 + 32);
      v18 = *(_DWORD *)(v7 + 4) ^ v17;
      *(_QWORD *)(ByteOffset.QuadPart + 88) = AcpiPccAcquireSubspace;
      *(_DWORD *)(ByteOffset.QuadPart + 84) ^= v18 & 1;
      *(_QWORD *)(ByteOffset.QuadPart + 96) = AcpiPccAcquireSubspaceAsync;
      *(_QWORD *)(ByteOffset.QuadPart + 104) = AcpiPccExecuteCommand;
      *(_QWORD *)(ByteOffset.QuadPart + 112) = AcpiPccExecuteCommandAsync;
      *(_QWORD *)(ByteOffset.QuadPart + 120) = AcpiPccReleaseSubspace;
      PciConfigPinToLine(0LL);
    }
    else
    {
      v5 = -1073740024;
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 648), v12);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 648), v12);
    return v14 < 4 ? -1073741823 : -1073740024;
  }
  return v5;
}
