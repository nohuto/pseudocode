/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1802AF048
 * Callers:
 *     _GetFileUriStringFromAppDataUri_::_1_::dtor$1 @ 0x1802B0CAD (_GetFileUriStringFromAppDataUri_--_1_--dtor$1.c)
 *     _CPCSettingsEnum::_EnsureCollection_::_1_::dtor$0 @ 0x1803237F0 (_CPCSettingsEnum--_EnsureCollection_--_1_--dtor$0.c)
 *     _GetImageFileInfo_::_1_::dtor$0 @ 0x18048E160 (_GetImageFileInfo_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$1 @ 0x18048EC11 (_MountDiscImage_--_1_--dtor$1.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$0 @ 0x18048F562 (__DoesVolumeMatchImage_--_1_--dtor$0.c)
 *     __GetVirtualDriveHandleAndLockedState_::_1_::dtor$0 @ 0x18048F6E4 (__GetVirtualDriveHandleAndLockedState_--_1_--dtor$0.c)
 *     _ConvertMSUriToFileUri_::_1_::dtor$4 @ 0x180500F4E (_ConvertMSUriToFileUri_--_1_--dtor$4.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$2 @ 0x180547837 (_CFSTransfer--CFSTransfer_--_1_--dtor$2.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$3 @ 0x180547847 (_CFSTransfer--CFSTransfer_--_1_--dtor$3.c)
 *     _MoveFileWithUsnSourceInfo_::_1_::dtor$0 @ 0x18054BCFE (_MoveFileWithUsnSourceInfo_--_1_--dtor$0.c)
 *     _CFSTransfer::_ShouldRetryCopy_::_1_::dtor$0 @ 0x1805538F1 (_CFSTransfer--_ShouldRetryCopy_--_1_--dtor$0.c)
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
