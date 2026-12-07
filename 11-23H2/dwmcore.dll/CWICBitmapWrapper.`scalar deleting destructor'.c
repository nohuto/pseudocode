/*
 * XREFs of ??_GCWICBitmapWrapper@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBitmap@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CWICBitmapWrapper *__fastcall CWICBitmapWrapper::`scalar deleting destructor'(CWICBitmapWrapper *this, char a2)
{
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 20);
  CBitmap::~CBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
