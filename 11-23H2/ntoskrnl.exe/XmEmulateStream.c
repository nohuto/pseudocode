/*
 * XREFs of XmEmulateStream
 * Callers:
 *     XmEmulateInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     _setjmp
 *     longjmp
 *     MmGetMinWsPagePriority
 *     x86BiosTranslateAddress
 *     xHalTimerWatchdogStop
 *     XmAaaOp
 *     XmAadOp
 *     XmAamOp
 *     XmAasOp
 *     XmAccumImmediate
 *     XmAccumRegister
 *     XmAdcOp
 *     XmAddOp
 *     XmBitScanGeneral
 *     XmBoundOp
 *     XmBsfOp
 *     XmBsrOp
 *     XmBswapOp
 *     XmBtcOp
 *     XmBtOp
 *     XmBtrOp
 *     XmBtsOp
 *     XmByteImmediate
 *     XmCallOp
 *     XmCbwOp
 *     XmClcOp
 *     XmCldOp
 *     XmCliOp
 *     XmCmcOp
 *     XmCmpsOp
 *     XmCmpxchgOp
 *     XmCwdOp
 *     XmDaaOp
 *     XmDasOp
 *     XmDecOp
 *     XmDivOp
 *     XmEffectiveOffset
 *     XmEnterOp
 *     XmFlagsRegister
 *     XmGeneralBitOffset
 *     XmGeneralRegister
 *     XmGroup1General
 *     XmGroup1Immediate
 *     XmGroup2By1
 *     XmGroup2ByByte
 *     XmGroup2ByCL
 *     XmGroup3General
 *     XmGroup45General
 *     XmGroup7General
 *     XmGroup8BitOffset
 *     XmHltOp
 *     XmIdivOp
 *     XmIllOp
 *     XmImmediateEnter
 *     XmImmediateJump
 *     XmImulImmediate
 *     XmImulOp
 *     XmImulxOp
 *     XmIncOp
 *     XmInOp
 *     XmInsOp
 *     XmIntOp
 *     XmIretOp
 *     XmJcxzOp
 *     XmJmpOp
 *     XmJxxOp
 *     XmLahfOp
 *     XmLeaveOp
 *     XmLoadSegment
 *     XmLodsOp
 *     XmLongJump
 *     XmLoopOp
 *     XmMoveGeneral
 *     XmMoveImmediate
 *     XmMoveRegImmediate
 *     XmMoveSegment
 *     XmMoveXxGeneral
 *     XmMovOp
 *     XmMovsOp
 *     XmMulOp
 *     XmNegOp
 *     XmNotOp
 *     XmOpcodeEscape
 *     XmOpcodeRegister
 *     XmOrOp
 *     XmOutOp
 *     XmOutsOp
 *     XmPopaOp
 *     XmPopGeneral
 *     XmPopOp
 *     XmPortDX
 *     XmPortImmediate
 *     XmPrefixOpcode
 *     XmPushaOp
 *     XmPushImmediate
 *     XmPushOp
 *     XmPushPopSegment
 *     XmRclOp
 *     XmRcrOp
 *     XmRdtscOp
 *     XmRetOp
 *     XmRolOp
 *     XmRorOp
 *     XmSahfOp
 *     XmSarOp
 *     XmSbbOp
 *     XmScasOp
 *     XmSegmentOffset
 *     XmSetccByte
 *     XmShiftDouble
 *     XmShldOp
 *     XmShlOp
 *     XmShortJump
 *     XmShrdOp
 *     XmShrOp
 *     XmSmswOp
 *     XmStcOp
 *     XmStdOp
 *     XmStiOp
 *     XmStosOp
 *     XmStringOperands
 *     XmSubOp
 *     XmSxxOp
 *     XmTestOp
 *     XmXaddOp
 *     XmXchgOp
 *     XmXlatOpcode
 *     XmXorOp
 */

__int64 __fastcall XmEmulateStream(__int64 a1, __int16 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned int v4; // edx
  unsigned int v5; // eax
  __int64 v6; // rcx

  dword_140D17918 = *(_DWORD *)a4;
  dword_140D1791C = *(_DWORD *)(a4 + 4);
  dword_140D17920 = *(_DWORD *)(a4 + 8);
  dword_140D17924 = *(_DWORD *)(a4 + 12);
  dword_140D1792C = *(_DWORD *)(a4 + 16);
  dword_140D17930 = *(_DWORD *)(a4 + 20);
  dword_140D17934 = *(_DWORD *)(a4 + 24);
  word_140D1793E = *(_WORD *)(a4 + 28);
  word_140D17938 = *(_WORD *)(a4 + 30);
  word_140D1793A = a2;
  dword_140D17914 = a3;
  v4 = setjmp(Buf);
  for ( XmStatus = v4; !XmStatus; v4 = XmStatus )
  {
    *((_DWORD *)&XmContext + 29) = 3;
    *((_QWORD *)&XmContext + 17) = 0LL;
    XmContext = XmOpcodeControlTable1;
    do
    {
      v5 = *((_DWORD *)&XmContext + 5);
      if ( v5 > *((unsigned __int16 *)&XmContext + 35) )
      {
        longjmp((_JBTYPE *)&XmContext + 10, 14);
      }
      *((_WORD *)&XmContext + 10) = v5 + 1;
      v6 = *(unsigned __int8 *)x86BiosTranslateAddress(*((_WORD *)&XmContext + 29), v5);
      *((_DWORD *)&XmContext + 28) = v6;
      LOWORD(v6) = *(_WORD *)(XmContext + 2 * v6);
      *((_WORD *)&XmContext + 40) = v6;
      *((_DWORD *)&XmContext + 31) = (unsigned __int8)v6;
    }
    while ( !((unsigned int (__fastcall *)(void *))XmOperandDecodeTable[*((unsigned __int8 *)&XmContext + 81)])(&XmContext) );
    ((void (__fastcall *)(void *))XmOpcodeFunctionTable[*((unsigned int *)&XmContext + 31)])(&XmContext);
  }
  *(_DWORD *)a4 = *((_DWORD *)&XmContext + 6);
  *(_DWORD *)(a4 + 4) = *((_DWORD *)&XmContext + 7);
  *(_DWORD *)(a4 + 8) = *((_DWORD *)&XmContext + 8);
  *(_DWORD *)(a4 + 12) = *((_DWORD *)&XmContext + 9);
  *(_DWORD *)(a4 + 16) = *((_DWORD *)&XmContext + 11);
  *(_DWORD *)(a4 + 20) = *((_DWORD *)&XmContext + 12);
  *(_DWORD *)(a4 + 24) = *((_DWORD *)&XmContext + 13);
  return v4;
}
