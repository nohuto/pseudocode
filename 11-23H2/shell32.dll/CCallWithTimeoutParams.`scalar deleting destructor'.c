/*
 * XREFs of ??_GCCallWithTimeoutParams@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCallWithTimeoutParams *__fastcall CCallWithTimeoutParams::`scalar deleting destructor'(
        CCallWithTimeoutParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
