/*
 * XREFs of ??_GCD2DBrush@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CD2DResource@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD2DBrush *__fastcall CD2DBrush::`scalar deleting destructor'(CD2DBrush *this, char a2)
{
  wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)this + 10);
  CD2DResource::~CD2DResource(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
