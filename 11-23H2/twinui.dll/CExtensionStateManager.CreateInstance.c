/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 * Callees:
 *     ??0CExtensionStateManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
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
  _DWORD *v11; // rcx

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
  {
LABEL_11:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragUIOverridePriv>::Release(
      (__int64)v9,
      (volatile int *)v7);
  }
  return (unsigned int)v10;
}
