/*
 * XREFs of ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18001B010
 * Callers:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x18001ACF8 (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18001AE84 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z @ 0x18001AFF0 (-s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18001B010 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18001C280 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18002A090 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18002B0D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1801C9B50 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x180520D74 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x1805302E4 (-DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18001B010 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall DUI_WalkIUnknownElements(
        struct DirectUI::Element *a1,
        void (__fastcall *a2)(char *, __int64),
        __int64 a3)
{
  _DWORD *Children; // rax
  _DWORD *v6; // rsi
  int v7; // ecx
  __int64 v8; // rbp
  _DWORD *v9; // r14
  struct DirectUI::Element *v10; // r14
  __int64 v11; // rbx
  const WCHAR *v12; // rdi
  const WCHAR *v13; // rax
  DirectUI::Value *v14; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 )
  {
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v14);
    v6 = Children;
    if ( Children )
    {
      v7 = *Children;
      v8 = 0LL;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v7 & 0x10000000) != 0 )
            v9 = (_DWORD *)*((_QWORD *)v6 + 1);
          else
            v9 = v6 + 2;
          v10 = *(struct DirectUI::Element **)&v9[2 * v8];
          v11 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v10 + 280LL))(v10);
          if ( v11 )
          {
            while ( 1 )
            {
              v12 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                            + 64LL))(CElementWithIUnknown::Class);
              v13 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
              if ( CompareStringOrdinal(v13, -1, v12, -1, 0) == 2 )
                break;
              v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
              if ( !v11 )
                goto LABEL_9;
            }
            if ( v10 != (struct DirectUI::Element *)-200LL )
              a2((char *)v10 + 200, a3);
          }
LABEL_9:
          DUI_WalkIUnknownElements(v10, (void (*)(struct IUnknown *, __int64))a2, a3);
          v7 = *v6;
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < (*v6 & 0xFFFFFFFu) );
      }
      DirectUI::Value::Release(v14);
    }
  }
}
