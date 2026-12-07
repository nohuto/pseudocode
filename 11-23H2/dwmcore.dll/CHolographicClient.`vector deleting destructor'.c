/*
 * XREFs of ??_ECHolographicClient@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHolographicClient@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CHolographicClient *__fastcall CHolographicClient::`vector deleting destructor'(CHolographicClient *this, char a2)
{
  CHolographicClient::~CHolographicClient(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
