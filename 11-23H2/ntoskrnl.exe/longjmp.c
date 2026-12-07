/*
 * XREFs of longjmp
 * Callers:
 *     XmBoundOp
 *     XmDivOp
 *     XmEffectiveOffset
 *     XmEmulateStream
 *     XmEnterOp
 *     XmEvaluateAddressSpecifier
 *     XmEvaluateIndexSpecifier
 *     XmGeneralRegister
 *     XmGetCodeByte
 *     XmGetLongImmediate
 *     XmGetOffsetAddress
 *     XmGetStringAddress
 *     XmGetStringAddressRange
 *     XmGetWordImmediate
 *     XmGroup45General
 *     XmGroup7General
 *     XmHltOp
 *     XmIdivOp
 *     XmIllOp
 *     XmInOp
 *     XmLoadSegment
 *     XmOutOp
 *     XmPopStack
 *     XmPushStack
 * Callees:
 *     __longjmp_internal
 *     KeCheckStackAndTargetAddress
 */

void __cdecl __noreturn longjmp(jmp_buf Buf, int Value)
{
  KeCheckStackAndTargetAddress(Buf[5].Part[0], Buf[1].Part[0]);
  _longjmp_internal((__int64)Buf, (unsigned int)Value);
}
