/*
 * XREFs of __tailMerge_duser_dll @ 0x1800A0C68
 * Callers:
 *     __imp_load_DeleteHandle @ 0x1800A0C5C (__imp_load_DeleteHandle.c)
 *     __imp_load_CreateAction @ 0x1800A0CE7 (__imp_load_CreateAction.c)
 *     __imp_load_GetGadgetRect @ 0x1800A0CF9 (__imp_load_GetGadgetRect.c)
 *     __imp_load_SetGadgetStyle @ 0x1800A0D0B (__imp_load_SetGadgetStyle.c)
 *     __imp_load_FindGadgetFromPoint @ 0x1800A0D1D (__imp_load_FindGadgetFromPoint.c)
 *     __imp_load_AddLayeredRef @ 0x1800A0D2F (__imp_load_AddLayeredRef.c)
 *     __imp_load_SetGadgetFlags @ 0x1800A0D41 (__imp_load_SetGadgetFlags.c)
 *     __imp_load_ReleaseLayeredRef @ 0x1800A0D53 (__imp_load_ReleaseLayeredRef.c)
 *     __imp_load_PeekMessageExW @ 0x1800A0D65 (__imp_load_PeekMessageExW.c)
 *     __imp_load_WaitMessageEx @ 0x1800A0D77 (__imp_load_WaitMessageEx.c)
 *     __imp_load_InvalidateGadget @ 0x1800A0D89 (__imp_load_InvalidateGadget.c)
 *     __imp_load_InvalidateLayeredDescendants @ 0x1800A0D9B (__imp_load_InvalidateLayeredDescendants.c)
 *     __imp_load_ChangeCurrentAnimationScenario @ 0x1800A0DAD (__imp_load_ChangeCurrentAnimationScenario.c)
 *     __imp_load_InitGadgets @ 0x1800A0DBF (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x1800A0DD1 (__imp_load_DUserPostEvent.c)
 *     __imp_load_DUserSendEvent @ 0x1800A0DE3 (__imp_load_DUserSendEvent.c)
 *     __imp_load_SetTransitionVisualProperties @ 0x1800A0DF5 (__imp_load_SetTransitionVisualProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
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
