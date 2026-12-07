/*
 * XREFs of ??1BLTENTRY@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall BLTENTRY::~BLTENTRY(BLTENTRY *this)
{
  operator delete(*((void **)this + 63));
  operator delete(*((void **)this + 29));
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)this + 4);
}
