/*
 * XREFs of ??_GCTrustedComponentForegroundControl@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrustedComponentForegroundControl@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTrustedComponentForegroundControl *__fastcall CTrustedComponentForegroundControl::`scalar deleting destructor'(
        CTrustedComponentForegroundControl *this,
        char a2)
{
  CTrustedComponentForegroundControl::~CTrustedComponentForegroundControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
