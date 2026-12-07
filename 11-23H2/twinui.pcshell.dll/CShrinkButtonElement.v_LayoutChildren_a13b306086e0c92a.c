/*
 * XREFs of ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callees:
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ
 *     ?_SetShrink@CShrinkButtonElement@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CShrinkButtonElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // r11
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // edx
  _DWORD v9[4]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(__int64 **)(a1 + 88);
  v6 = a2;
  v7 = *v3;
  v8 = *(_DWORD *)(a1 + 60);
  v9[0] = *(_DWORD *)(a1 + 56);
  v9[2] = v9[0] + 1;
  v9[1] = v8;
  v9[3] = v8 + 1;
  (*(void (__fastcall **)(__int64 *, _DWORD *, __int64, __int64))(v7 + 24))(v3, v9, v6, a3);
  if ( *(_DWORD *)(a1 + 64) - *(_DWORD *)(a1 + 56) != *(_DWORD *)(a1 + 256)
    || *(_DWORD *)(a1 + 68) - *(_DWORD *)(a1 + 60) != *(_DWORD *)(a1 + 260) )
  {
    CShrinkButtonElement::_RecreateShrinkableVisual((CShrinkButtonElement *)a1);
  }
  CShrinkButtonElement::_SetShrink((CShrinkButtonElement *)a1);
}
