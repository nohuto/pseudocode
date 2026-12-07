/*
 * XREFs of ??1SURFREFAPI@@QEAA@XZ
 * Callers:
 *     GreMakeBitmapStock
 * Callees:
 *     <none>
 */

void __fastcall SURFREFAPI::~SURFREFAPI(SURFREFAPI *this)
{
  if ( *(_QWORD *)this )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 12LL));
  }
}
