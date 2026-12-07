/*
 * XREFs of EtwLogicalSurfEnableDirtyNotificationEvent
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0px_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwLogicalSurfEnableDirtyNotificationEvent(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0px_EtwWriteTransfer(a1, &LogicalSurfEnableDirtyNotificationEvent, a3, a1, a2);
  }
  return result;
}
