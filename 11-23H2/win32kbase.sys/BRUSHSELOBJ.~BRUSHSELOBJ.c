/*
 * XREFs of ??1BRUSHSELOBJ@@QEAA@XZ
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     bDeleteBrush
 *     GreGetBrushColor
 *     GreSetBrushOwner
 *     SetSysColor
 * Callees:
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 *     DEC_SHARE_REF_CNT
 *     PopThreadGuardedObject
 */

void __fastcall BRUSHSELOBJ::~BRUSHSELOBJ(BRUSHSELOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    XEBRUSHOBJ::RestoreAttributes(this);
    DEC_SHARE_REF_CNT(*(_QWORD *)this);
  }
  PopThreadGuardedObject((_QWORD *)this + 2);
}
