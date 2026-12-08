/*
 * XREFs of KiEnableKvaShadowing
 * Callers:
 *     KiInitializeBootStructures
 *     KiInitializeProcessorState
 * Callees:
 *     HvlRescindEnlightenments
 *     KeGetPrcb
 *     KiInitializeDescriptorIst
 *     KiInitializeIdt
 *     KiIsKvaLeakSimulated
 *     KiIsKvaShadowDisabled
 *     KiSetAddressPolicy
 *     KiShadowProcessorAllocation
 */

__int64 __fastcall KiEnableKvaShadowing(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r11
  unsigned __int8 v9; // cf
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 result; // rax
  unsigned __int16 v13; // cx

  if ( KiIsKvaShadowDisabled() )
  {
    KiIsKvaShadowConfigDisabled = 1;
  }
  else
  {
    if ( (KeFeatureBits2 & 0x18000) == 0x8000 )
    {
      *(_QWORD *)(v6 + 11520) = 3LL;
    }
    if ( !(_BYTE)KiKernelCetEnabled && KiIsKvaLeakSimulated() )
    {
      KiKvaLeakageSimulate = 1;
    }
    if ( KiKvaLeakage || KiKvaLeakageSimulate )
    {
      v7 = __readcr3();
      *(_QWORD *)(v6 + 40576) = v7;
      *(_QWORD *)(v5 + 4216) = *(_QWORD *)(v5 + 4100);
      KiInitializeDescriptorIst(v6, v5);
      *(_QWORD *)(v8 + 4100) = v8 + 16896;
      if ( a1->Number )
      {
        result = KiShadowProcessorAllocation((__int64)a1, v8, a3);
        if ( !(_DWORD)result )
        {
          return result;
        }
        v13 = *(_WORD *)(KeGetPrcb(0) + 40618);
        a1->ShadowFlags |= 2u;
        a1->VerwSelector = v13;
      }
      else
      {
        KiInitializeIdt(v8, 1);
        KeGetCurrentThread()->ApcState.Process->AddressPolicy = 1;
        byte_140D4A2D0 = 1;
        _InterlockedOr(dword_140D4A7BC, 0x4000u);
        KiSetAddressPolicy(1);
        v9 = _bittest64((const signed __int64 *)&a1->FeatureBits, 0x2Au);
        a1->VerwSelector = 24;
        if ( v9 )
        {
          v10 = __readcr4();
          __writecr4(v10 & 0xFFFFFFFFFFFDFF7FuLL | 0x20000);
          v11 = __readcr3();
          __writecr3(v11 | 2);
          KiFlushPcid |= 1u;
        }
        if ( (a1->FeatureBits & 0x240000000000LL) == 0x240000000000LL )
        {
          KiFlushPcid |= 2u;
        }
        HvlRescindEnlightenments();
        KiKvaShadow = 1;
        KiKvaShadowMode = 2 - (KiFlushPcid != 0);
      }
      if ( KiFlushPcid )
      {
        _interlockedbittestandset64((volatile signed __int32 *)&a1->KernelDirectoryTableBase, 0x3FuLL);
      }
    }
  }
  return 1LL;
}
