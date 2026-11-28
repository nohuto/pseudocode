/*
 * XREFs of __tailMerge_duser_dll @ 0x1800AF246
 * Callers:
 *     __imp_load_DeleteHandle @ 0x1800AF23A (__imp_load_DeleteHandle.c)
 *     __imp_load_CreateAction @ 0x1800AF2C5 (__imp_load_CreateAction.c)
 *     __imp_load_GetGadgetRect @ 0x1800AF2D7 (__imp_load_GetGadgetRect.c)
 *     __imp_load_SetGadgetStyle @ 0x1800AF2E9 (__imp_load_SetGadgetStyle.c)
 *     __imp_load_FindGadgetFromPoint @ 0x1800AF2FB (__imp_load_FindGadgetFromPoint.c)
 *     __imp_load_AddLayeredRef @ 0x1800AF30D (__imp_load_AddLayeredRef.c)
 *     __imp_load_SetGadgetFlags @ 0x1800AF31F (__imp_load_SetGadgetFlags.c)
 *     __imp_load_ReleaseLayeredRef @ 0x1800AF331 (__imp_load_ReleaseLayeredRef.c)
 *     __imp_load_PeekMessageExW @ 0x1800AF343 (__imp_load_PeekMessageExW.c)
 *     __imp_load_WaitMessageEx @ 0x1800AF355 (__imp_load_WaitMessageEx.c)
 *     __imp_load_InvalidateGadget @ 0x1800AF367 (__imp_load_InvalidateGadget.c)
 *     __imp_load_InvalidateLayeredDescendants @ 0x1800AF379 (__imp_load_InvalidateLayeredDescendants.c)
 *     __imp_load_ChangeCurrentAnimationScenario @ 0x1800AF38B (__imp_load_ChangeCurrentAnimationScenario.c)
 *     __imp_load_InitGadgets @ 0x1800AF39D (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x1800AF3AF (__imp_load_DUserPostEvent.c)
 *     __imp_load_DUserSendEvent @ 0x1800AF3C1 (__imp_load_DUserSendEvent.c)
 *     __imp_load_SetTransitionVisualProperties @ 0x1800AF3D3 (__imp_load_SetTransitionVisualProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088300 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_duser_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_duser_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
