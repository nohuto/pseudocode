/*
 * XREFs of ?SetWin32kInterface@DXGPROCESS@@QEAAXQEBU_DXGKWIN32KENG_INTERFACE@@@Z
 * Callers:
 *     ??0DXGPROCESSVM@@QEAA@PEAVDXGGLOBAL@@QEAU_EPROCESS@@PEAVDXGPROCESS@@2@Z
 *     ?DxgkCddCreate@@YAJQEAX0PEBXPEAI22PEAU_CDDDXGK_DRIVERINFO@@3PEAU_LUID@@PEAPEAU_OBJECT_TYPE@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGPROCESS::SetWin32kInterface(DXGPROCESS *this, unsigned int (**a2)(void))
{
  if ( a2 )
  {
    *((_DWORD *)this + 106) = (a2[27]() != 0 ? 4 : 0) | *((_DWORD *)this + 106) & 0xFFFFFFFB;
  }
  *((_QWORD *)this + 11) = a2;
}
