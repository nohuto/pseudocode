/*
 * XREFs of IoCheckQuerySetFileInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall IoCheckQuerySetFileInformation(
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG Length,
        BOOLEAN SetOperation)
{
  __int64 *v3; // r9
  ULONG v4; // ecx

  if ( (unsigned int)FileInformationClass >= (FileRenameInformationExBypassAccessCheck|FileModeInformation) )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  v3 = IopSetOperationLength;
  if ( !SetOperation )
  {
    v3 = IopQueryOperationLength;
  }
  v4 = *((char *)v3 + (int)FileInformationClass);
  if ( (_BYTE)v4 )
  {
    return Length < v4 ? 0xC0000004 : 0;
  }
  else
  {
    return STATUS_INVALID_INFO_CLASS;
  }
}
