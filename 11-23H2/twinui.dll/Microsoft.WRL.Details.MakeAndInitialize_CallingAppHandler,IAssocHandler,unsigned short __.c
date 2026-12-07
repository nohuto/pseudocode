/*
 * XREFs of ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ
 * Callees:
 *     ??0CallingAppHandler@@QEAA@XZ
 *     ??1?$ComPtr@VCallingAppHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(
        __int64 *a1,
        char **a2)
{
  CallingAppHandler *v4; // rax
  int CanCastTo; // edi
  CallingAppHandler *v6; // rax
  char *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // r8
  const char *v10; // r9
  volatile int *v11; // rdx
  _DWORD *v12; // rcx
  volatile int *v13; // rdx
  CallingAppHandler *v15; // [rsp+30h] [rbp+8h] BYREF
  CallingAppHandler *v16; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CallingAppHandler *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v4;
  if ( !v4 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v15);
    return (unsigned int)CanCastTo;
  }
  v6 = CallingAppHandler::CallingAppHandler(v4);
  v7 = *a2;
  v15 = 0LL;
  v8 = (__int64)v6;
  v16 = v6;
  CanCastTo = CallingAppHandler::RuntimeClassInitialize(v6, v7, v9, v10);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CallingAppHandler>::~ComPtr<CallingAppHandler>((__int64 *)&v16, v11);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_f04061ac_1659_4a3f_a954_775aa57fc083, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::CanCastTo(
                  v8,
                  v12,
                  (__int64)a1);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::Release(
      v8,
      v13);
  }
  return (unsigned int)CanCastTo;
}
