/*
 * XREFs of KeQueryNodeActiveAffinity2
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiComputeIdealDpcGang
 *     MiComputeMemoryNodeProcessorAssignments
 *     PpmParkRegisterParking
 * Callees:
 *     KiQuerySubNodeActiveAffinity
 */

NTSTATUS KeQueryNodeActiveAffinity2(
        USHORT NodeNumber,
        PGROUP_AFFINITY GroupAffinities,
        USHORT GroupAffinitiesCount,
        PUSHORT GroupAffinitiesRequired)
{
  __int64 v6; // r14
  unsigned int v7; // ebx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r11
  NTSTATUS v10; // r10d
  __int64 v11; // rbp
  unsigned int v12; // ecx

  if ( NodeNumber >= (unsigned __int16)KeNumberNodes )
  {
    return STATUS_INVALID_PARAMETER;
  }
  _mm_lfence();
  v6 = KeNodeBlock[NodeNumber];
  v7 = *(_DWORD *)(v6 + 16);
  v8 = v7 - (((unsigned __int64)v7 >> 1) & 0x5555555555555555LL);
  v9 = (0x101010101010101LL
      * (((v8 & 0x3333333333333333LL)
        + ((v8 >> 2) & 0x3333333333333333LL)
        + (((v8 & 0x3333333333333333LL) + ((v8 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
  if ( GroupAffinitiesCount < (unsigned __int16)v9 )
  {
    *GroupAffinitiesRequired = v9;
    return STATUS_BUFFER_TOO_SMALL;
  }
  else
  {
    v10 = 0;
    if ( (_WORD)v9 )
    {
      v11 = (unsigned __int16)v9;
      do
      {
        _BitScanForward(&v12, v7);
        _bittestandreset((int *)&v7, (unsigned __int16)v12);
        KiQuerySubNodeActiveAffinity(
          *(_QWORD *)(v6 + 8LL * (unsigned __int16)v12 + 24),
          (__int64)GroupAffinities++,
          0LL);
        --v11;
      }
      while ( v11 );
    }
    *GroupAffinitiesRequired = v9;
  }
  return v10;
}
