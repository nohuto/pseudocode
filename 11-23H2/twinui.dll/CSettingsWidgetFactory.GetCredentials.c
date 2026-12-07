/*
 * XREFs of ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 * Callees:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Clear@CIconCache@@QEAAXXZ
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?Initialize@CIconCache@@QEAAJI@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0zz_EventWriteTransfer
 */

__int64 __fastcall CSettingsWidgetFactory::GetCredentials(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  unsigned int *v3; // rsi
  struct CSettingsWidget ***v4; // r15
  bool v6; // zf
  int WindowService; // ebx
  struct CSettingsWidget **v8; // rdi
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rcx
  const wchar_t **v12; // r12
  __int64 v13; // rsi
  void *v14; // rcx
  void *v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h] BYREF
  HLOCAL v18[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD Parameter[12]; // [rsp+60h] [rbp-9h] BYREF
  void *v20; // [rsp+D0h] [rbp+67h] BYREF
  struct CSettingsWidget ***v21; // [rsp+D8h] [rbp+6Fh]
  unsigned int *v22; // [rsp+E0h] [rbp+77h]
  LPVOID pv; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = a3;
  v21 = a2;
  v3 = a3;
  *a2 = 0LL;
  v4 = a2;
  *a3 = 0;
  v6 = *((_DWORD *)a1 + 4) == 1;
  WindowService = 0;
  v8 = 0LL;
  v16 = 0LL;
  v9 = 0;
  if ( !v6 )
  {
    goto LABEL_20;
  }
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v10 = *((_QWORD *)a1 + 3);
  v17 = 0LL;
  WindowService = CoreQueryWindowService(
                    v10,
                    (__int64)&IID_IImmersiveAccountsSettings,
                    (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                    (__int64)&v17);
  if ( WindowService >= 0 )
  {
    pv = 0LL;
    LODWORD(v20) = 0;
    WindowService = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)v17 + 64LL))(v17, &pv, &v20);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( WindowService >= 0 )
    {
      v18[0] = 0LL;
      v18[1] = 0LL;
      WindowService = CIconCache::Initialize(v18, (unsigned int)v20);
      if ( WindowService >= 0 )
      {
        if ( is_mul_ok((unsigned int)v20, 8uLL) )
        {
          WindowService = CTCoAllocPolicy::Alloc((void *)(unsigned int)v20, 1, 8LL * (unsigned int)v20, &v16);
          if ( WindowService >= 0 && (v12 = (const wchar_t **)pv, v13 = 0LL, (_DWORD)v20) )
          {
            v8 = (struct CSettingsWidget **)v16;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McTemplateU0zz_EventWriteTransfer(
                  v11,
                  &Accounts_GetCredentialCommands_Info,
                  v12[5 * v13],
                  v12[5 * v13 + 2]);
              }
              if ( (int)CAccountItemWidget::CreateCredential(
                          (__int64)a1,
                          (unsigned __int16 *)v18,
                          v13,
                          (int)v12[5 * v13 + 4],
                          v12[5 * v13],
                          (__int64)v12[5 * v13 + 2],
                          &v16) >= 0 )
              {
                v11 = v9++;
                v8[v11] = (struct CSettingsWidget *)v16;
              }
              v13 = (unsigned int)(v13 + 1);
            }
            while ( (unsigned int)v13 < (unsigned int)v20 );
            v4 = v21;
          }
          else
          {
            v8 = (struct CSettingsWidget **)v16;
          }
        }
        else
        {
          WindowService = -2147024362;
        }
      }
      CIconCache::Clear(v18);
      v3 = v22;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((struct tagACCOUNT_SETTING *)pv, (unsigned int)v20);
    v14 = pv;
    pv = 0LL;
    CoTaskMemFree(v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( WindowService >= 0 )
  {
LABEL_20:
    *v4 = v8;
    *v3 = v9;
  }
  return (unsigned int)WindowService;
}
