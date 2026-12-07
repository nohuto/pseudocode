/*
 * XREFs of EtwTracePointerCoalesce
 * Callers:
 *     ?CoalesceNodeWithPrevious@CTouchProcessor@@AEAA_KPEBUCPointerInputFrame@@0PEAUCPointerInfoNode@@KH@Z
 * Callees:
 *     McTemplateK0hhq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTracePointerCoalesce(__int64 a1, char a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (_DWORD)a3 )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x80000) != 0 )
    {
      return McTemplateK0hhq_EtwWriteTransfer(a1, &PointerDelegateCoalesce, a3, a1, a2, 0);
    }
  }
  else if ( (Microsoft_Windows_Win32kEnableBits & 0x80000) != 0 )
  {
    return McTemplateK0hhq_EtwWriteTransfer(a1, &PointerCoalesce, a3, a1, a2, 0);
  }
  return result;
}
