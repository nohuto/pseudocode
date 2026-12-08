/*
 * XREFs of RaidGetTcgConfigInformation
 * Callers:
 *     RaidAdapterStorageTcgQueryCapability
 *     RaidUnitStorageTcgQueryCapability
 * Callees:
 *     RaidGetTcgLockingObjects
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidGetTcgConfigInformation(__int64 a1, _IRP *a2, char *a3)
{
  _DWORD *v4; // rsi
  int TcgProperties; // r14d
  __int64 v8; // rbx
  int TcgLockingObjects; // eax
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // eax
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  int v18; // eax
  PVOID P; // [rsp+68h] [rbp+20h] BYREF

  P = 0LL;
  v4 = 0LL;
  TcgProperties = RaidGetTcgProperties(a1, a3);
  if ( TcgProperties >= 0 )
  {
    if ( *(_DWORD *)a1 == 1431193940 )
    {
      v8 = *(_QWORD *)(a1 + 3504);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 6016);
    }
    if ( !*(_BYTE *)(v8 + 53)
      || (TcgLockingObjects = RaidGetTcgLockingObjects((int *)a1, &P, a3),
          v4 = P,
          TcgProperties = TcgLockingObjects,
          TcgLockingObjects >= 0) )
    {
      *(_QWORD *)(&a2->Size + 1) = 52LL;
      a2->Type = 1;
      if ( !*(_BYTE *)(v8 + 152) || (v10 = 1, !*(_BYTE *)(v8 + 153)) )
      {
        v10 = 0;
      }
      v11 = 2;
      v12 = v10 | HIDWORD(a2->MdlAddress) & 0xFFFFFFFE;
      HIDWORD(a2->MdlAddress) = v12;
      v13 = v12 ^ (v12 ^ (2 * *(unsigned __int8 *)(v8 + 148))) & 2;
      HIDWORD(a2->MdlAddress) = v13;
      HIDWORD(a2->MdlAddress) = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(4 * *(_BYTE *)(v8 + 97))) & 4;
      v14 = a2->Flags ^ (a2->Flags ^ *(unsigned __int8 *)(v8 + 149)) & 1;
      a2->Flags = v14;
      if ( !*(_BYTE *)(v8 + 149) && *(_BYTE *)(v8 + 150) )
      {
        v11 = 0;
      }
      v15 = v11 | v14 & 0xFFFFFFFD;
      a2->Flags = v15;
      v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(4 * *(_BYTE *)(v8 + 53))) & 4;
      a2->Flags = v16;
      if ( *(_BYTE *)(v8 + 53) )
      {
        v16 |= 8u;
        a2->Flags = v16;
        if ( *(_BYTE *)(v8 + 152) )
        {
          if ( *(_BYTE *)(v8 + 153) && *(_BYTE *)(v8 + 134) )
          {
            v16 &= ~8u;
            a2->Flags = v16;
          }
        }
      }
      a2->Flags = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(16 * *(_BYTE *)(v8 + 134))) & 0x10;
      if ( *(_BYTE *)(v8 + 53) )
      {
        v17 = 1;
        for ( *(&a2->Flags + 1) = *(_DWORD *)(v8 + 128) - 1; v17 < *(_DWORD *)(v8 + 128); ++v17 )
        {
          if ( !v4[20 * v17 + 18] && !*(_QWORD *)&v4[20 * v17 + 14] )
          {
            ++a2->AssociatedIrp.IrpCount;
          }
        }
        HIDWORD(a2->AssociatedIrp.SystemBuffer) = *(_DWORD *)(v8 + 140) / (unsigned int)*(unsigned __int16 *)(v8 + 136);
        LODWORD(a2->ThreadListEntry.Flink) = *(_DWORD *)(v8 + 72) - 1;
      }
      HIDWORD(a2->ThreadListEntry.Flink) = *(_DWORD *)(v8 + 100) * *(_DWORD *)(v8 + 104);
      v18 = *(_DWORD *)(v8 + 100) * *(_DWORD *)(v8 + 112);
      HIDWORD(a2->ThreadListEntry.Blink) = 0;
      a2->IoStatus.Status = 32;
      LODWORD(a2->ThreadListEntry.Blink) = v18;
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'CTaR');
    }
  }
  return (unsigned int)TcgProperties;
}
