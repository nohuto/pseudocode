/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1802AF1E8
 * Callers:
 *     _GetFileUriStringFromAppDataUri_::_1_::dtor$1 @ 0x1802B0E4D (_GetFileUriStringFromAppDataUri_--_1_--dtor$1.c)
 *     _CPCSettingsEnum::_EnsureCollection_::_1_::dtor$0 @ 0x180323FE0 (_CPCSettingsEnum--_EnsureCollection_--_1_--dtor$0.c)
 *     _GetImageFileInfo_::_1_::dtor$0 @ 0x18048EA50 (_GetImageFileInfo_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$1 @ 0x18048F501 (_MountDiscImage_--_1_--dtor$1.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$0 @ 0x18048FE52 (__DoesVolumeMatchImage_--_1_--dtor$0.c)
 *     __GetVirtualDriveHandleAndLockedState_::_1_::dtor$0 @ 0x18048FFD4 (__GetVirtualDriveHandleAndLockedState_--_1_--dtor$0.c)
 *     _ConvertMSUriToFileUri_::_1_::dtor$4 @ 0x1805015DE (_ConvertMSUriToFileUri_--_1_--dtor$4.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$2 @ 0x180548117 (_CFSTransfer--CFSTransfer_--_1_--dtor$2.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$3 @ 0x180548127 (_CFSTransfer--CFSTransfer_--_1_--dtor$3.c)
 *     _MoveFileWithUsnSourceInfo_::_1_::dtor$0 @ 0x18054C5DE (_MoveFileWithUsnSourceInfo_--_1_--dtor$0.c)
 *     _CFSTransfer::_ShouldRetryCopy_::_1_::dtor$0 @ 0x1805541D1 (_CFSTransfer--_ShouldRetryCopy_--_1_--dtor$0.c)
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
    return CloseHandle(v1);
  return result;
}
