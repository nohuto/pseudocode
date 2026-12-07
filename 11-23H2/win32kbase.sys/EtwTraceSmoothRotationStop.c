/*
 * XREFs of EtwTraceSmoothRotationStop
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qt_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceSmoothRotationStop(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x400000) != 0 )
  {
    LODWORD(v4) = a2;
    return McTemplateK0qt_EtwWriteTransfer(a1, a2, a3, a1, v4);
  }
  return result;
}
