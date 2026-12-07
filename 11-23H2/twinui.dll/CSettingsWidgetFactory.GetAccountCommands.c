/*
 * XREFs of ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 * Callees:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountCommands(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  unsigned int v3; // esi
  struct CSettingsWidget ***v5; // rdi
  unsigned int v7; // r14d
  int WindowService; // ebx
  struct CSettingsWidget **v9; // r15
  __int64 v10; // rcx
  HWND v11; // rcx
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  struct CSettingsWidget *v16; // [rsp+28h] [rbp-38h] BYREF
  const unsigned __int16 *v17[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD Parameter[3]; // [rsp+48h] [rbp-18h] BYREF
  void *v20; // [rsp+B0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0;
  *a2 = 0LL;
  v5 = a2;
  *a3 = 0;
  v7 = 0;
  v20 = 0LL;
  if ( is_mul_ok(5uLL, 8uLL) )
  {
    WindowService = CTCoAllocPolicy::Alloc((void *)5, 1, 0x28uLL, &v20);
    if ( WindowService >= 0 )
    {
      v9 = (struct CSettingsWidget **)v20;
      if ( *((_DWORD *)a1 + 4) != 1 )
      {
        goto LABEL_16;
      }
      CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
        Parameter,
        *((const unsigned __int16 **)a1 + 22),
        0xBB8u);
      v10 = *((_QWORD *)a1 + 3);
      v15 = 0LL;
      WindowService = CoreQueryWindowService(
                        v10,
                        (__int64)&IID_IImmersiveAccountsSettings,
                        (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                        (__int64)&v15);
      if ( WindowService >= 0 )
      {
        pv = 0LL;
        LODWORD(v20) = 0;
        WindowService = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)v15 + 80LL))(v15, &pv, &v20);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
        if ( WindowService >= 0 && (_DWORD)v20 )
        {
          do
          {
            if ( v7 >= 5 )
            {
              break;
            }
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              McTemplateU0z_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &Accounts_GetCommands_Info,
                *((const wchar_t **)pv + v3));
            }
            v11 = (HWND)*((_QWORD *)a1 + 3);
            v17[2] = (const unsigned __int16 *)-1LL;
            v17[1] = (const unsigned __int16 *)-1LL;
            v17[0] = *((const unsigned __int16 **)pv + v3);
            if ( (int)CCommandItemWidget::CreateCommand(v11, v3, v17[0], &v16) >= 0 )
            {
              v12 = v7++;
              v9[v12] = v16;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
            ++v3;
          }
          while ( v3 < (unsigned int)v20 );
          v5 = a2;
        }
        v13 = pv;
        pv = 0LL;
        CoTaskMemFree(v13);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( WindowService >= 0 )
      {
LABEL_16:
        *v5 = v9;
        *a3 = v7;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)WindowService;
}
