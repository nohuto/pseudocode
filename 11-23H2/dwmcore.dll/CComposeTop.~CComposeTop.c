/*
 * XREFs of ??1CComposeTop@@QEAA@XZ
 * Callers:
 *     ??1CDesktopTree@@UEAA@XZ
 *     ?AddNewComposeTopContent@CDesktopTree@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?ResetComposeTop@CWindowNode@@AEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??R?$default_delete@VCShape@@@std@@QEBAXPEAVCShape@@@Z
 */

void __fastcall CComposeTop::~CComposeTop(CComposeTop *this)
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rdx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx

  v1 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 20);
  if ( v1 )
  {
    std::default_delete<CShape>::operator()((__int64)this, v1);
  }
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 2);
  if ( v3 )
  {
    std::default_delete<CShape>::operator()((__int64)this, v3);
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)this + 8);
}
