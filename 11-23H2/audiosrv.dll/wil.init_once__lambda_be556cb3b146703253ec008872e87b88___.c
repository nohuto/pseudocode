/*
 * XREFs of wil::init_once__lambda_be556cb3b146703253ec008872e87b88___
 * Callers:
 *     ?GetEffectsFromMFXInstantiatedForDiscovery@CSharedStreamGroupProxy@@UEAAJAEAV?$vector@UAUDIO_EFFECT@@V?$allocator@UAUDIO_EFFECT@@@std@@@std@@@Z
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?PopulateMfxsForEffectsDiscovery@CSharedStreamGroupProxy@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::init_once__lambda_be556cb3b146703253ec008872e87b88___(
        _RTL_RUN_ONCE *a1,
        CSharedStreamGroupProxy *this)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF

  fPending = 0;
  if ( !InitOnceBeginInitialize(a1, 0, &fPending, 0LL) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, v4, v5, v6);
  }
  if ( !fPending )
  {
    return 0;
  }
  v7 = CSharedStreamGroupProxy::PopulateMfxsForEffectsDiscovery(this);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1653LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v7);
  }
  InitOnceComplete(a1, 0, 0LL);
  return 1;
}
