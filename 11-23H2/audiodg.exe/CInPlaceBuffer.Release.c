/*
 * XREFs of ?Release@CInPlaceBuffer@@QEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@VCInPlaceBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??_GCConnectionInstance@@QEAAPEAXI@Z
 *     ?CreateAPOConnections@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ??1CInPlaceBuffer@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CInPlaceBuffer::Release(CInPlaceBuffer *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 4))-- == 1;
  v3 = *((_DWORD *)this + 4);
  if ( v1 )
  {
    CInPlaceBuffer::~CInPlaceBuffer(this);
    operator delete(this);
  }
  return v3;
}
