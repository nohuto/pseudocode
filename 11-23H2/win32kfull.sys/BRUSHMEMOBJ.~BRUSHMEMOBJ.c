/*
 * XREFs of ??1BRUSHMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?hCreateHatchBrushInternal@@YAPEAUHBRUSH__@@KKH@Z
 *     GreCreateDIBBrush
 * Callees:
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 */

void __fastcall BRUSHMEMOBJ::~BRUSHMEMOBJ(__int64 **this)
{
  if ( *this )
  {
    DEC_SHARE_REF_CNT();
    if ( !*((_DWORD *)this + 12) )
    {
      bDeleteBrush(**this, 0LL, 0LL);
    }
    *this = 0LL;
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)(this + 2));
}
