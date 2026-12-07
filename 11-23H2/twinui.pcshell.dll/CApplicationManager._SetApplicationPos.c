/*
 * XREFs of ?_SetApplicationPos@CApplicationManager@@AEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAXW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 * Callers:
 *     ?SetApplicationPos@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAX@Z
 *     ?SetApplicationPosSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAX@Z
 *     ?SetCloak@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@HW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetViewPositionHelper@CApplicationManager@@AEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@PEAUIImmersiveApplication@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::_SetApplicationPos(
        CApplicationManager *a1,
        void *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6)
{
  signed int First; // ebx
  CIAMGlobals *v11; // rcx
  int v12; // edx
  char v14; // al
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-50h]
  __int64 v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  void *ppv[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  IUnknown *punk; // [rsp+A8h] [rbp+38h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&punk);
  ppv[0] = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)ppv);
  First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>((__int64)a1, ppv, &punk, 0LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)ppv);
  if ( First >= 0 )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)ppv);
    First = IUnknown_GetSite(punk, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, ppv);
    if ( First >= 0 )
    {
      v12 = 0;
      if ( (a4 & 0x30) != 0 )
      {
        v14 = -CIAMGlobals::IsCalledOnIAMThread(v11);
        First = v14 == 0 ? 0x8001010E : 0;
        if ( !v14 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4161LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const char *)(unsigned int)First);
          goto LABEL_5;
        }
        if ( (((a4 & 0x30) - 1LL) & a4 & 0x30) != 0 )
        {
          First = -2147024809;
          goto LABEL_5;
        }
        v15 = a4 & 0x10;
        a4 &= 0xFFFFFFCF;
        v12 = v15 != 0 ? 1 : 8;
      }
      LODWORD(v18) = a6;
      LODWORD(v17) = *((_DWORD *)a1 + 240);
      LODWORD(v16) = a4;
      First = CApplicationManager::_SetViewPositionHelper(
                a1,
                0LL,
                a3,
                0LL,
                v16,
                v17,
                a5,
                0LL,
                v18,
                v12,
                (__int64)a2,
                (struct ISyncIAMEventHandler *)punk);
    }
LABEL_5:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)ppv);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&punk);
  return (unsigned int)First;
}
