/*
 * XREFs of KiSaveProcessorControlState
 * Callers:
 *     ExpSystemErrorHandler
 *     IopLiveDumpCollectPages
 *     IopLiveDumpCorralDpc
 *     KdpCommandString
 *     KdpReport
 *     KdpSymbol
 *     KeBugCheckEx
 *     KeSaveStateForHibernate
 *     KiFreezeTargetExecution
 *     KiSaveProcessorState
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSaveProcessorControlState(_KPROCESSOR_STATE *_RCX, int a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 result; // rax
  _KPROCESSOR_STATE *v14; // r8
  int v15; // r9d
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  int v18; // ecx
  unsigned __int64 v19; // rax
  unsigned int v20; // edx

  v2 = __readcr0();
  _RCX->SpecialRegisters.Cr0 = v2;
  v3 = __readcr2();
  _RCX->SpecialRegisters.Cr2 = v3;
  v4 = __readcr3();
  _RCX->SpecialRegisters.Cr3 = v4;
  v5 = __readcr4();
  _RCX->SpecialRegisters.Cr4 = v5;
  _RCX->SpecialRegisters.Cr8 = KeGetCurrentIrql();
  _RCX->SpecialRegisters.Ldtr = 0;
  v6 = (unsigned __int8)(HvlHyperVRootPartition | VslVsmEnabled);
  if ( !(_BYTE)v6 )
  {
    __sgdt(&_RCX->SpecialRegisters.Gdtr.Limit);
    __sidt(&_RCX->SpecialRegisters.Idtr.Limit);
    __asm { str     word ptr [rcx+70h] }
  }
  _RCX->SpecialRegisters.MxCsr = _mm_getcsr();
  _RCX->SpecialRegisters.Xcr0 = 0LL;
  if ( (_RCX->SpecialRegisters.Cr4 & 0x40000) != 0 )
  {
    __asm { xgetbv }
    LODWORD(_RCX->SpecialRegisters.Xcr0) = v6;
    HIDWORD(_RCX->SpecialRegisters.Xcr0) = a2;
  }
  v7 = __readdr(0);
  v8 = __readdr(1u);
  _RCX->SpecialRegisters.KernelDr0 = v7;
  _RCX->SpecialRegisters.KernelDr1 = v8;
  v9 = __readdr(2u);
  v10 = __readdr(3u);
  _RCX->SpecialRegisters.KernelDr2 = v9;
  _RCX->SpecialRegisters.KernelDr3 = v10;
  v11 = __readdr(6u);
  v12 = __readdr(7u);
  _RCX->SpecialRegisters.KernelDr6 = v11;
  _RCX->SpecialRegisters.KernelDr7 = v12;
  result = 0LL;
  __writedr(7u, 0LL);
  if ( (KeGetPcr()->Prcb.FeatureBits & 0x20000) != 0 && (v12 & 0x300) != 0 )
  {
    if ( (KiCpuTracingFlags & 2) != 0 )
    {
      _RCX->SpecialRegisters.LastBranchFromRip = 0LL;
      _RCX->SpecialRegisters.LastBranchToRip = 0LL;
      _RCX->SpecialRegisters.LastExceptionFromRip = 0LL;
      _RCX->SpecialRegisters.LastExceptionToRip = 0LL;
    }
    else
    {
      v14 = _RCX;
      v15 = KiLastBranchTOSMSR;
      if ( KiLastBranchTOSMSR )
      {
        v16 = __readmsr(KiLastBranchTOSMSR);
        v15 = v16;
      }
      v17 = __readmsr(v15 + KiLastBranchFromBaseMSR);
      LODWORD(_RCX->SpecialRegisters.LastBranchFromRip) = v17;
      v18 = KiLastBranchToBaseMSR;
      HIDWORD(v14->SpecialRegisters.LastBranchFromRip) = HIDWORD(v17);
      v14->SpecialRegisters.LastBranchToRip = __readmsr(v15 + v18);
      v14->SpecialRegisters.LastExceptionFromRip = __readmsr(KiLastExceptionFromBaseMSR);
      v14->SpecialRegisters.LastExceptionToRip = __readmsr(KiLastExceptionToBaseMSR);
      v19 = __readmsr(0x1D9u);
      v20 = HIDWORD(v19);
      result = (unsigned int)v19 & 0xFFFFFFFC;
      __writemsr(0x1D9u, __PAIR64__(v20, result));
    }
  }
  return result;
}
