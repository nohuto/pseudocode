/*
 * XREFs of ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18039379C
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180394444 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     _CreateDriveProps_::_1_::dtor$1 @ 0x1803946C1 (_CreateDriveProps_--_1_--dtor$1.c)
 *     _CreateDriveProps_::_1_::dtor$2 @ 0x1803946CD (_CreateDriveProps_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(
        CMountPoint **a1)
{
  CMountPoint *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CMountPoint::Release(v1);
  return result;
}
