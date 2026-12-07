/*
 * XREFs of ??1CInPlaceBuffer@@QEAA@XZ
 * Callers:
 *     ?Release@CInPlaceBuffer@@QEAAKXZ
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CInPlaceBuffer::~CInPlaceBuffer(CInPlaceBuffer *this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)((char *)this + 24);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 48LL))(
    *((_QWORD *)this + 3),
    *((_QWORD *)this + 1));
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(v1);
}
