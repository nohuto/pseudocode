/*
 * XREFs of IovAllocateIrp
 * Callers:
 *     IoAllocateIrp
 *     IoAllocateIrpEx
 *     IopAllocateIrpExReturn
 * Callees:
 *     IopAllocateIrpPrivate
 *     IopInitActivityIdIrp
 *     IopIsActivityTracingEnabled
 *     IovpLogStackTrace
 *     VfIoAllocateIrp1
 *     VfIoAllocateIrp2
 */

_WORD *__fastcall IovAllocateIrp(__int64 a1, char a2, unsigned __int8 a3, __int64 a4)
{
  int v5; // r14d
  unsigned __int64 v8; // rax
  _QWORD *v9; // rdi
  _OWORD *v10; // rsi
  CCHAR v11; // bp
  __int64 Irp1; // rbx
  _WORD *IrpPrivate; // rax
  __int64 v14; // rax

  v5 = a3;
  if ( (VfRuleClasses & 0x10) == 0 )
  {
    return IopAllocateIrpPrivate(a1, a2, a3);
  }
  v8 = IovpLogStackTrace(0LL);
  v9 = (_QWORD *)v8;
  if ( v8 )
  {
    v10 = (_OWORD *)(v8 + 24);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = a2 + 2;
  Irp1 = VfIoAllocateIrp1(v11, v5, a4, v10);
  if ( !Irp1 )
  {
    IrpPrivate = IopAllocateIrpPrivate(a1, v11, v5);
    Irp1 = (__int64)IrpPrivate;
    if ( IrpPrivate )
    {
      VfIoAllocateIrp2((unsigned __int64)IrpPrivate, v10);
    }
  }
  if ( v9 )
  {
    *v9 = Irp1;
  }
  if ( Irp1 )
  {
    *(_QWORD *)(Irp1 + 184) -= 144LL;
    v14 = *(_QWORD *)(Irp1 + 184);
    *(_BYTE *)(Irp1 + 67) -= 2;
    *(_BYTE *)(Irp1 + 66) -= 2;
    *(_QWORD *)(Irp1 + 200) = v14;
    if ( IopIsActivityTracingEnabled() )
    {
      IopInitActivityIdIrp((PIRP)Irp1);
    }
  }
  return (_WORD *)Irp1;
}
