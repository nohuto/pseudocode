/*
 * XREFs of ??1BRUSHMEMOBJ@@QEAA@XZ
 * Callers:
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     GreCreatePatternBrushInternal
 *     hCreateSolidBrushInternal
 * Callees:
 *     bDeleteBrush
 *     DEC_SHARE_REF_CNT
 *     PopThreadGuardedObject
 */

void __fastcall BRUSHMEMOBJ::~BRUSHMEMOBJ(struct HOBJ__ ***this)
{
  struct HOBJ__ **v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DEC_SHARE_REF_CNT((__int64)v2);
    if ( !*((_DWORD *)this + 12) )
    {
      bDeleteBrush(**this, 0, 0);
    }
    *this = 0LL;
  }
  PopThreadGuardedObject(this + 2);
}
