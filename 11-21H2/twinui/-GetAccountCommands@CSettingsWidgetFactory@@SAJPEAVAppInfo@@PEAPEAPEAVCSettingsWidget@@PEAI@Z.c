/*
 * XREFs of ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803755D4
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180371EFC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180019188 (McTemplateU0z_EventWriteTransfer.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18037509C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180377E68 (-CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountCommands(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  struct CSettingsWidget ***v4; // rdi
  unsigned int v6; // esi
  int v7; // ebx
  struct CSettingsWidget **v8; // r14
  __int64 v9; // rcx
  unsigned int i; // edi
  HWND v11; // rcx
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  struct CSettingsWidget *v16; // [rsp+28h] [rbp-38h] BYREF
  const unsigned __int16 *v17[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD Parameter[3]; // [rsp+48h] [rbp-18h] BYREF
  void *v20; // [rsp+B0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = a2;
  *a3 = 0;
  v6 = 0;
  v20 = 0LL;
  if ( is_mul_ok(5uLL, 8uLL) )
  {
    v7 = CTCoAllocPolicy::Alloc((void *)5, 1, 0x28uLL, &v20);
    if ( v7 >= 0 )
    {
      v8 = (struct CSettingsWidget **)v20;
      if ( *((_DWORD *)a1 + 4) != 1 )
        goto LABEL_16;
      CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
        Parameter,
        *((const unsigned __int16 **)a1 + 22),
        0xBB8u);
      v9 = *((_QWORD *)a1 + 3);
      v15 = 0LL;
      v7 = CoreQueryWindowService(v9, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v15);
      if ( v7 >= 0 )
      {
        pv = 0LL;
        LODWORD(v20) = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)v15 + 80LL))(v15, &pv, &v20);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
        if ( v7 >= 0 )
        {
          for ( i = 0; i < (unsigned int)v20; ++i )
          {
            if ( v6 >= 5 )
              break;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&Accounts_GetCommands_Info,
                *((const wchar_t **)pv + i));
            v11 = (HWND)*((_QWORD *)a1 + 3);
            v17[2] = (const unsigned __int16 *)-1LL;
            v17[1] = (const unsigned __int16 *)-1LL;
            v17[0] = *((const unsigned __int16 **)pv + i);
            if ( (int)CCommandItemWidget::CreateCommand(v11, i, v17[0], &v16) >= 0 )
            {
              v12 = v6++;
              v8[v12] = v16;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
          }
          v4 = a2;
        }
        v13 = pv;
        pv = 0LL;
        CoTaskMemFree(v13);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( v7 >= 0 )
      {
LABEL_16:
        *v4 = v8;
        *a3 = v6;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
