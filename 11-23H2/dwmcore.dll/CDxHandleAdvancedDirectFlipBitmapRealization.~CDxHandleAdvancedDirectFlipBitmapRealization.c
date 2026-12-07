/*
 * XREFs of ??1CDxHandleAdvancedDirectFlipBitmapRealization@@UEAA@XZ
 * Callers:
 *     ??_ECDxHandleAdvancedDirectFlipBitmapRealization@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDxHandleBitmapRealization@@MEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall CDxHandleAdvancedDirectFlipBitmapRealization::~CDxHandleAdvancedDirectFlipBitmapRealization(
        CDxHandleAdvancedDirectFlipBitmapRealization *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 54);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)this + 416);
  CDxHandleBitmapRealization::~CDxHandleBitmapRealization(this);
}
