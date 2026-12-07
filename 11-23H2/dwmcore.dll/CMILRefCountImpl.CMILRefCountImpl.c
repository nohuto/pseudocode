/*
 * XREFs of ??0CMILRefCountImpl@@IEAA@XZ
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     <none>
 */

CMILRefCountImpl *__fastcall CMILRefCountImpl::CMILRefCountImpl(CMILRefCountImpl *this)
{
  *(_DWORD *)this = 0;
  return this;
}
