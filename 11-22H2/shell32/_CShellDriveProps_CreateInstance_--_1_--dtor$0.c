/*
 * XREFs of _CShellDriveProps_CreateInstance_::_1_::dtor$0 @ 0x1803948B8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CShellDriveProps_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>((CDriveProps **)(a2 + 56));
}
