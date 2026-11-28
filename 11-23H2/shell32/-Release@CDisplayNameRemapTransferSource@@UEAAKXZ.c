/*
 * XREFs of ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x180353A30
 * Callers:
 *     CreateDisplayNameRemapTransferSource @ 0x180354198 (CreateDisplayNameRemapTransferSource.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CDisplayNameRemapTransferSource@@QEAA@XZ @ 0x180352518 (--1CDisplayNameRemapTransferSource@@QEAA@XZ.c)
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
