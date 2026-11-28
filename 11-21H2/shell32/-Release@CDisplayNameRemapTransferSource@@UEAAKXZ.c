/*
 * XREFs of ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x1802FFDD0
 * Callers:
 *     CreateDisplayNameRemapTransferSource @ 0x180300538 (CreateDisplayNameRemapTransferSource.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CDisplayNameRemapTransferSource@@QEAA@XZ @ 0x1802FE8B0 (--1CDisplayNameRemapTransferSource@@QEAA@XZ.c)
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
