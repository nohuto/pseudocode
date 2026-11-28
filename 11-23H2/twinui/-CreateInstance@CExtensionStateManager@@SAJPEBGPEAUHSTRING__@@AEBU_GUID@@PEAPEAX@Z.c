/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180404838
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180407218 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A5A50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverrideP.c)
 *     ??0CExtensionStateManager@@QEAA@XZ @ 0x180403744 (--0CExtensionStateManager@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x1804076C8 (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        const struct _GUID *a3,
        CExtensionStateManager **a4)
{
  CExtensionStateManager *v6; // rax
  unsigned __int16 *v7; // rdx
  CExtensionStateManager *v8; // rax
  CExtensionStateManager *v9; // rbx
  int v10; // edi
  const GUID *v11; // rcx

  *a4 = 0LL;
  v6 = (CExtensionStateManager *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CExtensionStateManager::CExtensionStateManager(v6);
    v9 = v8;
    if ( v8 )
    {
      v10 = CExtensionStateManager::_Initialize(v8, v7, a2);
      if ( v10 >= 0 )
      {
        *a4 = 0LL;
        if ( InlineIsEqualGUID(&GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a4 = v9;
          (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v9 + 8LL))(v9);
          v10 = 0;
        }
        else if ( InlineIsEqualGUID(v11, v11) )
        {
          *a4 = v9;
          v10 = 0;
          (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v9 + 8LL))(v9);
        }
        else
        {
          v10 = -2147467262;
        }
      }
      goto LABEL_11;
    }
  }
  else
  {
    v9 = 0LL;
  }
  v10 = -2147024882;
  if ( v9 )
LABEL_11:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragUIOverridePriv>::Release(
      (__int64)v9,
      (volatile int *)v7);
  return (unsigned int)v10;
}
