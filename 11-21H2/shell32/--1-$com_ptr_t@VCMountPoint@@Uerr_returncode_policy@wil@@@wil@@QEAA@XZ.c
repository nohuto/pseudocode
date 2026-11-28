/*
 * XREFs of ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18031D230
 * Callers:
 *     _CreateDriveProps_::_1_::dtor$1 @ 0x18031E017 (_CreateDriveProps_--_1_--dtor$1.c)
 *     _CreateDriveProps_::_1_::dtor$2 @ 0x18031E023 (_CreateDriveProps_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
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
