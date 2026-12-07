/*
 * XREFs of ??$ReleaseInterface@VCChannelContext@@@@YAXAEAPEAVCChannelContext@@@Z
 * Callers:
 *     ??1CAsyncFlushResponse@@UEAA@XZ
 *     ??1CComposition@@MEAA@XZ
 *     ?Channel_DuplicateHandleOnTarget@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_DUPLICATEHANDLEONTARGET@@@Z
 *     ?CloseChannel@CComposition@@IEAAJI@Z
 *     ?OpenChannel@CComposition@@IEAAJIK_K@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

__int64 __fastcall ReleaseInterface<CChannelContext>(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CMILRefCountBaseT<IMILRefCount>::InternalRelease(v2);
    *a1 = 0LL;
  }
  return result;
}
