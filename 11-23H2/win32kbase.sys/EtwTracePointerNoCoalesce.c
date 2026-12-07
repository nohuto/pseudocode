/*
 * XREFs of EtwTracePointerNoCoalesce
 * Callers:
 *     ?DelegateChainingResetAndCoalescePointerMessage@CTouchProcessor@@QEAAH_KHHHI@Z
 *     ?DelegateCoalescePointerMessage@CTouchProcessor@@QEAAH_KHHHI@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 * Callees:
 *     McTemplateK0hhq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTracePointerNoCoalesce(__int64 a1, char a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax

  if ( a4 )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x80000) != 0 )
    {
      return McTemplateK0hhq_EtwWriteTransfer(a1, &PointerDelegateNoCoalesce, a3, a1, a2, a3);
    }
  }
  else if ( (Microsoft_Windows_Win32kEnableBits & 0x80000) != 0 )
  {
    return McTemplateK0hhq_EtwWriteTransfer(a1, &PointerNoCoalesce, a3, a1, a2, a3);
  }
  return result;
}
