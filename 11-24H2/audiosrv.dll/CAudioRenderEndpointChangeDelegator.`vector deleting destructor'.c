/*
 * XREFs of ??_ECAudioRenderEndpointChangeDelegator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioRenderEndpointChangeDelegator@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAudioRenderEndpointChangeDelegator *__fastcall CAudioRenderEndpointChangeDelegator::`vector deleting destructor'(
        CAudioRenderEndpointChangeDelegator *this,
        char a2)
{
  CAudioRenderEndpointChangeDelegator::~CAudioRenderEndpointChangeDelegator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
