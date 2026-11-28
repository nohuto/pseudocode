/*
 * XREFs of ??$_Construct_in_place@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVPicFileInfoFilterDef@Diagnostics@Microsoft@@@Z @ 0x180294C94
 * Callers:
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800F7268 (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 * Callees:
 *     ??0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014BBA4 (--0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::PicFileInfoFilterDef,>(
        Microsoft::Diagnostics::FileInfoFilterDef *a1)
{
  void **result; // rax

  Microsoft::Diagnostics::FileInfoFilterDef::FileInfoFilterDef(a1);
  result = &Microsoft::Diagnostics::PicFileInfoFilterDef::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::PicFileInfoFilterDef::`vftable';
  return result;
}
