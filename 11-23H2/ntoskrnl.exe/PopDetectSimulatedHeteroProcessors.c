/*
 * XREFs of PopDetectSimulatedHeteroProcessors
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetPrcb
 *     KeIsMultiCoreClassesEnabled
 *     KeQueryActiveProcessorCountEx
 *     PopReadSimulateProcessorClasses
 *     PpmAcquireLock
 *     PpmReleaseLock
 *     PsIsCurrentThreadInServerSilo
 */

void PopDetectSimulatedHeteroProcessors()
{
  unsigned __int8 v0; // bp
  __int64 ActiveProcessorCount; // rdi
  PVOID Pool2; // rbx
  __int64 v3; // r15
  PVOID v4; // r14
  PVOID v5; // r13
  unsigned __int8 *v6; // rax
  unsigned __int8 *v7; // r12
  unsigned __int8 *v8; // rdx
  __int64 v9; // r8
  unsigned __int8 v10; // al
  unsigned __int8 v11; // si
  int v12; // edx
  char v13; // r8
  unsigned __int8 *v14; // rax
  __int64 v15; // rcx
  unsigned __int8 v16; // cl
  int v17; // eax
  bool *v18; // rcx
  unsigned int v19; // r10d
  unsigned __int8 *v20; // r9
  __int64 v21; // r11
  __int64 v22; // rbp
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 i; // rdi
  __int64 Prcb; // rsi
  char v28; // r8

  v0 = -1;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( !PsIsCurrentThreadInServerSilo() )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * (int)ActiveProcessorCount + 24, 'pMPP');
    if ( Pool2 )
    {
      v3 = (unsigned int)ActiveProcessorCount;
      v4 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ActiveProcessorCount, 'pMPP');
      if ( !v4 )
      {
        goto LABEL_12;
      }
      v5 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'pMPP');
      if ( !v5 )
      {
        goto LABEL_10;
      }
      v6 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ActiveProcessorCount, 'pMPP');
      v7 = v6;
      if ( !v6 )
      {
        goto LABEL_8;
      }
      if ( PopReadSimulateProcessorClasses(ActiveProcessorCount, (__int64)v6) )
      {
        if ( (_DWORD)ActiveProcessorCount )
        {
          v8 = v7;
          v9 = ActiveProcessorCount;
          do
          {
            v10 = v0;
            if ( v0 >= *v8 )
            {
              v10 = *v8;
            }
            ++v8;
            v0 = v10;
            --v9;
          }
          while ( v9 );
        }
        v11 = 0;
        v12 = ActiveProcessorCount;
        while ( 1 )
        {
          v13 = 0;
          if ( (_DWORD)ActiveProcessorCount )
          {
            v14 = v7;
            v15 = ActiveProcessorCount;
            do
            {
              if ( *v14 == v0 )
              {
                v13 = 1;
                *v14 = v11;
                --v12;
              }
              ++v14;
              --v15;
            }
            while ( v15 );
          }
          if ( !v12 )
          {
            break;
          }
          ++v0;
          v16 = v11 + 1;
          if ( !v13 )
          {
            v16 = v11;
          }
          v11 = v16;
        }
        v17 = PpmHeteroMultiCoreClassesRegValue;
        if ( PpmHeteroMultiCoreClassesRegValue == -1 )
        {
          v17 = v11 >= 2u;
        }
        PpmHeteroMultiCoreClassesEnabled = v17;
        if ( !KeIsMultiCoreClassesEnabled() )
        {
          v11 = v11 != 0;
          if ( (_DWORD)ActiveProcessorCount )
          {
            v18 = (bool *)v7;
            do
            {
              *v18 = *v18;
              ++v18;
              --v3;
            }
            while ( v3 );
          }
        }
        *((_QWORD *)Pool2 + 1) = v4;
        v19 = 0;
        *((_QWORD *)Pool2 + 2) = v5;
        v4 = 0LL;
        v5 = 0LL;
        *(_DWORD *)Pool2 = ActiveProcessorCount;
        *((_DWORD *)Pool2 + 1) = 1;
        if ( (_DWORD)ActiveProcessorCount )
        {
          v20 = v7;
          v21 = 0LL;
          do
          {
            v22 = 0LL;
            *(_BYTE *)(v21 + *((_QWORD *)Pool2 + 1)) = *v20;
            v23 = *((_DWORD *)Pool2 + 1);
            if ( v23 )
            {
              do
              {
                v24 = *((_QWORD *)Pool2 + 2);
                v25 = v19 * v23 + (unsigned int)v22;
                *((_BYTE *)Pool2 + 4 * v25 + 25) = *v20;
                *((_BYTE *)Pool2 + 4 * v25 + 24) = v11 - *v20;
                *(_BYTE *)(v24 + 2 * v22) = v11;
                *(_BYTE *)(v24 + 2 * v22 + 1) = v11;
                v22 = (unsigned int)(v22 + 1);
                v23 = *((_DWORD *)Pool2 + 1);
              }
              while ( (unsigned int)v22 < v23 );
            }
            ++v19;
            ++v21;
            ++v20;
          }
          while ( v19 < (unsigned int)ActiveProcessorCount );
        }
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)Pool2; i = (unsigned int)(i + 1) )
        {
          Prcb = KeGetPrcb(i);
          v28 = *(_BYTE *)(i + *((_QWORD *)Pool2 + 1));
          *(_BYTE *)(Prcb + 34059) = v28;
          if ( v28 )
          {
            if ( !KeIsMultiCoreClassesEnabled() )
            {
              *(_BYTE *)(Prcb + 34059) = 1;
            }
            if ( !PoDetectedHeteroSystem )
            {
              PoDetectedHeteroSystem = 1;
            }
          }
        }
        PpmReleaseLock(&PpmPerfPolicyLock);
        PpmHeteroCapabilitySimulation = (__int64)Pool2;
        Pool2 = 0LL;
      }
      ExFreePoolWithTag(v7, 'pMPP');
      if ( v5 )
      {
LABEL_8:
        ExFreePoolWithTag(v5, 'pMPP');
      }
      if ( v4 )
      {
LABEL_10:
        ExFreePoolWithTag(v4, 'pMPP');
      }
      if ( Pool2 )
      {
LABEL_12:
        ExFreePoolWithTag(Pool2, 'pMPP');
      }
    }
  }
}
