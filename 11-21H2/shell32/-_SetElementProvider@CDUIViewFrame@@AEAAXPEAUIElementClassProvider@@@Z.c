/*
 * XREFs of ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800ED154
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180019EC0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800C0510 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_SetElementProvider(CDUIViewFrame *this, IUnknown *a2)
{
  IUnknown **v2; // rbx
  __int64 v4; // rcx

  v2 = (IUnknown **)((char *)this + 264);
  v4 = *((_QWORD *)this + 33);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
  IUnknown_Set(v2, a2);
}
