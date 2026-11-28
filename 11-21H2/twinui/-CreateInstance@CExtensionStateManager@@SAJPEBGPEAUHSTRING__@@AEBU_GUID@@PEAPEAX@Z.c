/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180401EF4
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040499C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801750A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverrideP.c)
 *     ??0CExtensionStateManager@@QEAA@XZ @ 0x180400E04 (--0CExtensionStateManager@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x180404DF8 (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        const struct _GUID *a3,
        CExtensionStateManager **a4)
{
  CExtensionStateManager *v6; // rax
  CExtensionStateManager *v7; // rax
  const unsigned __int16 *v8; // rdx
  CExtensionStateManager *v9; // rbx
  volatile int *v10; // rdx
  int v11; // edi
  const GUID *v12; // rcx

  *a4 = 0LL;
  v6 = (CExtensionStateManager *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CExtensionStateManager::CExtensionStateManager(v6), (v9 = v7) != 0LL) )
  {
    v11 = CExtensionStateManager::_Initialize(v7, v8, a2);
    if ( v11 >= 0 )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(&GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a4 = v9;
        (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v9 + 8LL))(v9);
        v11 = 0;
      }
      else if ( InlineIsEqualGUID(v12, v12) )
      {
        *a4 = v9;
        v11 = 0;
        (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v9 + 8LL))(v9);
      }
      else
      {
        v11 = -2147467262;
      }
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragUIOverridePriv>::Release(
      (__int64)v9,
      v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
