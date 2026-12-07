/*
 * XREFs of ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 * Callees:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Clear@CIconCache@@QEAAXXZ
 *     ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?Initialize@CIconCache@@QEAAJI@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_PROVIDER_SETTING@@K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountProviders(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v5; // rdi
  unsigned int *v6; // r14
  struct CSettingsWidget ***v7; // r12
  int WindowService; // ebx
  struct CSettingsWidget *v9; // rsi
  bool v10; // zf
  unsigned int v11; // r15d
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, LPVOID *, void **, unsigned __int16 **); // rdi
  const wchar_t **v16; // r12
  unsigned int v17; // edi
  __int64 v18; // rcx
  void *v19; // rcx
  LPVOID pv; // [rsp+38h] [rbp-49h] BYREF
  struct CSettingsWidget *v22; // [rsp+40h] [rbp-41h] BYREF
  __int64 v23; // [rsp+48h] [rbp-39h] BYREF
  HLOCAL v24; // [rsp+50h] [rbp-31h] BYREF
  int v25; // [rsp+58h] [rbp-29h]
  int v26; // [rsp+5Ch] [rbp-25h]
  unsigned __int16 *v27; // [rsp+60h] [rbp-21h] BYREF
  __int64 v28; // [rsp+68h] [rbp-19h]
  __int64 v29; // [rsp+70h] [rbp-11h]
  _QWORD Parameter[12]; // [rsp+78h] [rbp-9h] BYREF
  void *v31; // [rsp+E8h] [rbp+67h] BYREF
  struct CSettingsWidget ***v32; // [rsp+F0h] [rbp+6Fh]
  unsigned int *v33; // [rsp+F8h] [rbp+77h]
  unsigned __int16 **v34; // [rsp+100h] [rbp+7Fh]

  v34 = a4;
  v33 = a3;
  v32 = a2;
  v5 = a4;
  v6 = a3;
  *a2 = 0LL;
  v7 = a2;
  *a3 = 0;
  WindowService = 0;
  *a4 = 0LL;
  v9 = 0LL;
  v10 = *((_DWORD *)a1 + 4) == 1;
  v11 = 0;
  v22 = 0LL;
  v12 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( !v10 )
  {
    goto LABEL_21;
  }
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v13 = *((_QWORD *)a1 + 3);
  v23 = 0LL;
  WindowService = CoreQueryWindowService(
                    v13,
                    (__int64)&IID_IImmersiveAccountsSettings,
                    (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                    (__int64)&v23);
  if ( WindowService >= 0 )
  {
    v14 = v23;
    pv = 0LL;
    LODWORD(v31) = 0;
    v15 = *(__int64 (__fastcall **)(__int64, LPVOID *, void **, unsigned __int16 **))(*(_QWORD *)v23 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    WindowService = v15(v14, &pv, &v31, &v27);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( WindowService >= 0 )
    {
      v24 = 0LL;
      v25 = 0;
      v26 = 0;
      WindowService = CIconCache::Initialize(&v24, (unsigned int)v31);
      if ( WindowService >= 0 )
      {
        if ( is_mul_ok((unsigned int)v31, 8uLL) )
        {
          WindowService = CTCoAllocPolicy::Alloc((void *)(unsigned int)v31, 1, 8LL * (unsigned int)v31, (void **)&v22);
          if ( WindowService >= 0 && (v16 = (const wchar_t **)pv, v17 = 0, (_DWORD)v31) )
          {
            v9 = v22;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McTemplateU0z_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &Accounts_GetProviderCommands_Info,
                  v16[2 * v17]);
              }
              if ( (int)CAccountItemWidget::CreateAccountProvider(
                          a1,
                          (struct CIconCache *)&v24,
                          v17,
                          v16[2 * v17],
                          (unsigned __int16 *)v16[2 * v17 + 1],
                          &v22) >= 0 )
              {
                v18 = v11++;
                *((_QWORD *)v9 + v18) = v22;
              }
              ++v17;
            }
            while ( v17 < (unsigned int)v31 );
            v6 = v33;
          }
          else
          {
            v9 = v22;
          }
        }
        else
        {
          WindowService = -2147024362;
        }
      }
      CIconCache::Clear(&v24);
      v7 = v32;
    }
    CSettingsWidgetFactory::s_FreeAccountProviderSettingMembers(
      (struct tagACCOUNT_PROVIDER_SETTING *)pv,
      (unsigned int)v31);
    v19 = pv;
    pv = 0LL;
    CoTaskMemFree(v19);
    v5 = v34;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( WindowService >= 0 )
  {
    v12 = v27;
LABEL_21:
    *v7 = (struct CSettingsWidget **)v9;
    *v6 = v11;
    *v5 = v12;
    v27 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return (unsigned int)WindowService;
}
