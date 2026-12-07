/*
 * XREFs of ?OnAnimationComplete@CDisplayAnimatedVisual@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDisplayAnimatedVisual::OnAnimationComplete(CDisplayAnimatedVisual *this)
{
  CBaseObject *v1; // rbx
  int v2; // edi

  v1 = (CDisplayAnimatedVisual *)((char *)this - 288);
  v2 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 36) + 232LL))((char *)this - 288);
  if ( v2 < 0 )
  {
    CDisplayAnimatedVisual::Stop(v1, 0);
  }
  return (unsigned int)v2;
}
