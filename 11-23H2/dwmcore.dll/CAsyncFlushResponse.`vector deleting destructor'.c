/*
 * XREFs of ??_ECAsyncFlushResponse@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAsyncFlushResponse@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

volatile signed __int32 **__fastcall CAsyncFlushResponse::`vector deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CAsyncFlushResponse::~CAsyncFlushResponse(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
