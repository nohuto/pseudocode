/*
 * XREFs of ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x18026CF40
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180283A0C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CallingAppHandler@@QEAA@XZ @ 0x18026E48C (--0CallingAppHandler@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCallingAppHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18026E5E8 (--1-$ComPtr@VCallingAppHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18027C634 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAssocHandler@@UIObje.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180280150 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEx_ea_180280150.c)
 *     ?RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z @ 0x1802802F4 (-RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(
        CallingAppHandler **a1,
        const unsigned __int16 **a2)
{
  void *v4; // rax
  int CanCastTo; // edi
  CallingAppHandler *v6; // rax
  const unsigned __int16 *v7; // rdx
  CallingAppHandler *v8; // rbx
  __int64 v9; // rcx
  void *v11; // [rsp+30h] [rbp+8h] BYREF
  CallingAppHandler *v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( !v4 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
    return (unsigned int)CanCastTo;
  }
  v6 = CallingAppHandler::CallingAppHandler((CallingAppHandler *)v4);
  v7 = *a2;
  v11 = 0LL;
  v8 = v6;
  v12 = v6;
  CanCastTo = CallingAppHandler::RuntimeClassInitialize(v6, v7);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CallingAppHandler>::~ComPtr<CallingAppHandler>(&v12);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_f04061ac_1659_4a3f_a954_775aa57fc083, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v8;
    (*(void (__fastcall **)(CallingAppHandler *))(*(_QWORD *)v8 + 8LL))(v8);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::CanCastTo(
                  v8,
                  v9,
                  a1);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(CallingAppHandler *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::Release(v8);
  return (unsigned int)CanCastTo;
}
