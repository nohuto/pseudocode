/*
 * XREFs of ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180118122
 * Callers:
 *     ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180118190 (-s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_ProcessInteractionContextOutput(
        TouchpadGestureInputProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  v8 = *((_DWORD *)this + 12);
  v2 = *((_DWORD *)this + 14);
  v3 = *((_QWORD *)this + 4);
  v9 = v2;
  v4 = (*(__int64 (__fastcall **)(__int64, int *, const struct INTERACTION_CONTEXT_OUTPUT *))(*(_QWORD *)v3 + 24LL))(
         v3,
         &v8,
         a2);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
