/*
 * XREFs of ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ
 * Callers:
 *     CreateDisplayNameRemapTransferSource
 * Callees:
 *     ??1CDisplayNameRemapTransferSource@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CDisplayNameRemapTransferSource::Release(CDisplayNameRemapTransferSource *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    CDisplayNameRemapTransferSource::~CDisplayNameRemapTransferSource(this);
    operator delete(this);
  }
  return v3;
}
