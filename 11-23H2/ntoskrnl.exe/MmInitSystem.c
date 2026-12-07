/*
 * XREFs of MmInitSystem
 * Callers:
 *     InitBootProcessor
 *     KiInitializeBootStructures
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     ExFreePoolWithTag
 *     KeQueryNumaGraph
 *     KeSupportedPhysicalAddressBits
 *     MiInitializeSystemVa
 *     MiInitNucleus
 *     MiInitSystem
 *     VslGetNestedPageProtectionFlags
 */

char __fastcall MmInitSystem(int a1, _RTL_RB_TREE *a2)
{
  int v3; // r9d
  int v5; // ecx
  unsigned __int8 v6; // r8
  unsigned __int8 v7; // al
  int NestedPageProtectionFlags; // r9d
  int v9; // r8d
  int v10; // ecx
  int v11; // eax
  unsigned __int16 *NumaGraph; // r10
  unsigned int v13; // r9d
  unsigned int i; // r8d
  unsigned int v15; // r11d
  __int64 v16; // rax

  v3 = a1;
  if ( !dword_140C65BA0 )
  {
    v6 = KeSupportedPhysicalAddressBits();
    if ( v6 > 0x34u )
    {
      v6 = 52;
    }
    dword_140C65BA0 = v6;
    v7 = v6 - 12;
    if ( (unsigned __int8)(v6 - 12) > 0x26u )
    {
      v7 = 38;
    }
    dword_140C65BA4 = v7;
  }
  if ( v3 == -1 )
  {
    stru_140C12EA0.SizeOfBitMap = 2048;
    stru_140C12EA0.Buffer = (unsigned int *)&unk_140C12EB0;
    word_140C13012 |= 1u;
    NestedPageProtectionFlags = VslGetNestedPageProtectionFlags();
    if ( NestedPageProtectionFlags )
    {
      v9 = MiFlags | 0x7000;
      if ( (NestedPageProtectionFlags & 4) == 0 )
      {
        v9 = MiFlags | 0x1000;
      }
      if ( (NestedPageProtectionFlags & 1) != 0 )
      {
        v9 |= 0x28000u;
      }
      else if ( (NestedPageProtectionFlags & 2) != 0 )
      {
        v9 |= 0x8000u;
      }
      v10 = v9 | 0x10000;
      if ( (NestedPageProtectionFlags & 0x10) != 0 )
      {
        v10 = v9;
      }
      LODWORD(MiFlags) = v10;
      v11 = v10 | 0x80000;
      if ( (NestedPageProtectionFlags & 0x40) != 0 )
      {
        LODWORD(MiFlags) = v10 | 0x80000;
      }
      if ( (NestedPageProtectionFlags & 0x80u) != 0 )
      {
        if ( (NestedPageProtectionFlags & 0x40) == 0 )
        {
          v11 = v10;
        }
        LODWORD(MiFlags) = v11 | 0x40000;
      }
    }
    if ( KasaniEnabled )
    {
      HIDWORD(MiFlags) |= 8u;
    }
    MiInitializeSystemVa((__int64)a2);
    return 1;
  }
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      if ( (unsigned __int16)KeNumberNodes > 1u )
      {
        NumaGraph = (unsigned __int16 *)KeQueryNumaGraph();
        if ( NumaGraph )
        {
          v13 = (unsigned __int16)KeNumberNodes;
          for ( i = 0; i < v13; ++i )
          {
            v15 = 0;
            do
            {
              v16 = i * v13 + v15++;
              *(_DWORD *)(qword_140C65B58 + 4LL * (unsigned int)v16) = NumaGraph[v16];
            }
            while ( v15 < v13 );
          }
          ExFreePoolWithTag(NumaGraph, 0);
        }
      }
      LODWORD(MiFlags) = MiFlags & 0xFFFFFFCF | 0x10;
      if ( MiInitSystem(1, (__int64)a2) )
      {
        byte_140C699A4 = 1;
        return 1;
      }
      return 0;
    }
    if ( v3 == 2 )
    {
      v5 = 2;
      LODWORD(MiFlags) = MiFlags & 0xFFFFFFCF | 0x20;
      return MiInitSystem(v5, (__int64)a2);
    }
  }
  else if ( MiInitNucleus(a2) )
  {
    v5 = 0;
    return MiInitSystem(v5, (__int64)a2);
  }
  return 0;
}
