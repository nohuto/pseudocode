/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1801F982C
 * Callers:
 *     _GetCurrentProcessName_::_1_::dtor$0 @ 0x1801528ED (_GetCurrentProcessName_--_1_--dtor$0.c)
 *     _GetFileUriStringFromAppDataUri_::_1_::dtor$1 @ 0x18026D879 (_GetFileUriStringFromAppDataUri_--_1_--dtor$1.c)
 *     _CPCSettingsEnum::_EnsureCollection_::_1_::dtor$0 @ 0x1802CAE3B (_CPCSettingsEnum--_EnsureCollection_--_1_--dtor$0.c)
 *     _GetImageFileInfo_::_1_::dtor$0 @ 0x180409D70 (_GetImageFileInfo_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$1 @ 0x18040A7D2 (_MountDiscImage_--_1_--dtor$1.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$0 @ 0x18040B0F2 (__DoesVolumeMatchImage_--_1_--dtor$0.c)
 *     __GetVirtualDriveHandleAndLockedState_::_1_::dtor$0 @ 0x18040B274 (__GetVirtualDriveHandleAndLockedState_--_1_--dtor$0.c)
 *     _ConvertMSUriToFileUri_::_1_::dtor$4 @ 0x180472B7A (_ConvertMSUriToFileUri_--_1_--dtor$4.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$2 @ 0x1804C27C5 (_CFSTransfer--CFSTransfer_--_1_--dtor$2.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$3 @ 0x1804C27D5 (_CFSTransfer--CFSTransfer_--_1_--dtor$3.c)
 *     _MoveFileWithUsnSourceInfo_::_1_::dtor$0 @ 0x1804C66A6 (_MoveFileWithUsnSourceInfo_--_1_--dtor$0.c)
 *     _CFSTransfer::_ShouldRetryCopy_::_1_::dtor$0 @ 0x1804CDE39 (_CFSTransfer--_ShouldRetryCopy_--_1_--dtor$0.c)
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
