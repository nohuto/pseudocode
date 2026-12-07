/*
 * XREFs of MiComputeMemoryNodeProcessorAssignments
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExAllocatePoolMm
 *     KeFindFirstSetRightGroupAffinity
 *     KeQueryNodeActiveAffinity
 *     KeQueryNodeActiveAffinity2
 *     MiGetEngineType
 *     MiReassignProcessorsToMemoryOnlyNodes
 */

void MiComputeMemoryNodeProcessorAssignments()
{
  unsigned int v0; // ebx
  int v1; // r13d
  __int64 v2; // r14
  USHORT v3; // si
  _GROUP_AFFINITY *PoolMm; // rdi
  __int64 v5; // rax
  _GROUP_AFFINITY *v6; // r12
  __int64 v7; // r13
  unsigned __int64 Mask; // r15
  int FirstSetRightGroupAffinity; // eax
  __int64 EngineType; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int16 v14; // r9
  __int64 v15; // r8
  _GROUP_AFFINITY *v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int16 v20; // cx
  int v21; // eax
  __int64 v22; // r9
  _GROUP_AFFINITY v23; // [rsp+20h] [rbp-58h] BYREF
  unsigned int GroupAffinitiesRequired; // [rsp+80h] [rbp+8h] BYREF
  int v25; // [rsp+88h] [rbp+10h]
  unsigned int v26; // [rsp+90h] [rbp+18h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v0 = 0;
  v26 = 0;
  v1 = 0;
  v25 = 0;
  if ( KeNumberNodes )
  {
    do
    {
      LOWORD(GroupAffinitiesRequired) = 0;
      v2 = *(_QWORD *)(376LL * v0 + qword_140C65B60 + 368);
      KeQueryNodeActiveAffinity2(v0, 0LL, 0, (PUSHORT)&GroupAffinitiesRequired);
      v3 = GroupAffinitiesRequired;
      PoolMm = (_GROUP_AFFINITY *)(v2 + 32);
      if ( (_WORD)GroupAffinitiesRequired )
      {
        if ( (_WORD)GroupAffinitiesRequired != 1 )
        {
          v22 = v0;
          LODWORD(v22) = v0 | 0x80000000;
          PoolMm = (_GROUP_AFFINITY *)ExAllocatePoolMm(
                                        64LL,
                                        16LL * (unsigned __int16)GroupAffinitiesRequired,
                                        0x6147694Du,
                                        v22);
        }
        if ( PoolMm )
        {
          KeQueryNodeActiveAffinity2(v0, PoolMm, v3, (PUSHORT)&GroupAffinitiesRequired);
        }
        else
        {
          PoolMm = (_GROUP_AFFINITY *)(v2 + 32);
          v3 = 1;
          KeQueryNodeActiveAffinity(v0, (PGROUP_AFFINITY)(v2 + 32), (PUSHORT)&GroupAffinitiesRequired);
        }
      }
      else
      {
        v3 = 1;
      }
      GroupAffinitiesRequired = v3;
      if ( v3 )
      {
        v5 = v3;
        v6 = PoolMm;
        v27 = v3;
        do
        {
          v7 = 0LL;
          v23 = *v6;
          Mask = v23.Mask;
          if ( v23.Mask )
          {
            do
            {
              FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((__int64)&v23);
              EngineType = (int)MiGetEngineType(KiProcessorBlock[FirstSetRightGroupAffinity]);
              ++*(_WORD *)(v2 + 2 * EngineType + 10);
              v12 = *(_QWORD *)(v11 + 200);
              v13 = Mask & ~v12;
              v23.Mask = v13;
              Mask = v13;
              if ( (v12 & v7) == 0 )
              {
                ++*(_WORD *)(v2 + 2 * EngineType + 16);
                v7 |= *(_QWORD *)(v11 + 34912);
              }
            }
            while ( v13 );
            v5 = v27;
          }
          ++v6;
          v27 = --v5;
        }
        while ( v5 );
        v0 = v26;
        v1 = v25;
        v14 = 0;
        v15 = GroupAffinitiesRequired;
        v16 = PoolMm;
        do
        {
          v17 = v16->Mask;
          v18 = v16->Mask;
          ++v16;
          v19 = ((v17 - ((v18 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
              + (((v17 - ((v18 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL);
          v20 = v14 + ((0x101010101010101LL * ((v19 + (v19 >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56);
          v14 = v20;
          --v15;
        }
        while ( v15 );
      }
      else
      {
        v20 = 0;
      }
      *(_DWORD *)(v2 + 24) = v0;
      v21 = v1 + 1;
      *(_QWORD *)v2 = PoolMm;
      if ( v20 )
      {
        v21 = v1;
      }
      *(_WORD *)(v2 + 8) = v3;
      ++v0;
      v25 = v21;
      v1 = v21;
      v26 = v0;
    }
    while ( v0 < (unsigned __int16)KeNumberNodes );
    if ( v21 )
    {
      MiReassignProcessorsToMemoryOnlyNodes();
    }
  }
}
