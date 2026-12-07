/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ
 * Callers:
 *     __DoesVolumeMatchImage_::_1_::dtor$0
 *     __GetVirtualDriveHandleAndLockedState_::_1_::dtor$0
 *     _CFSTransfer::_ShouldRetryCopy_::_1_::dtor$0
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$2
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$3
 *     _ConvertMSUriToFileUri_::_1_::dtor$4
 *     _CPCSettingsEnum::_EnsureCollection_::_1_::dtor$0
 *     _GetFileUriStringFromAppDataUri_::_1_::dtor$1
 *     _GetImageFileInfo_::_1_::dtor$0
 *     _MountDiscImage_::_1_::dtor$1
 *     _MoveFileWithUsnSourceInfo_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v1);
  }
  return result;
}
