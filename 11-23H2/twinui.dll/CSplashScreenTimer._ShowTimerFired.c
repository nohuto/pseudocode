/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(HWND *this, __int64 a2, __int64 a3, int *a4)
{
  char *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  int v9; // ebx
  _BYTE *v10; // rax
  __int64 v11; // rbx
  UINT v12; // r8d
  LSTATUS ValueW; // eax
  int v14; // ecx
  LSTATUS v15; // eax
  UINT v16; // r8d
  __int64 pcbData; // [rsp+80h] [rbp+30h] BYREF
  UINT pvData; // [rsp+88h] [rbp+38h] BYREF

  v5 = (char *)(this + 5);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
  if ( !*(_QWORD *)v5 )
  {
    v9 = -2147418113;
    v10 = (char *)this + 114;
    goto LABEL_15;
  }
  v9 = 0;
  v10 = (char *)this + 114;
  if ( !*((_BYTE *)this + 114) )
  {
    v9 = CSplashScreenTimer::_ShowImage((CSplashScreenTimer *)this, v6, v7, v8);
    v10 = (char *)this + 114;
    if ( v9 >= 0 && !*((_BYTE *)this + 113) )
    {
      pcbData = *(_QWORD *)v5;
      v11 = pcbData;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&pcbData);
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
      if ( v9 >= 0 )
      {
        *((_BYTE *)this + 114) = 1;
        if ( ((_BYTE)this[15] & 0x40) != 0 || (v12 = *((_DWORD *)this + 31)) == 0 )
        {
          if ( !*((_BYTE *)this + 112) )
          {
            *((_BYTE *)this + 112) = 1;
            CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)this);
          }
        }
        else if ( !*((_BYTE *)this + 112) )
        {
          SetTimer(this[13], 1uLL, v12, 0LL);
          goto LABEL_13;
        }
        v9 = 0;
      }
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pcbData);
      v10 = (char *)this + 114;
    }
  }
LABEL_15:
  if ( *v10 && *((_BYTE *)this + 116) )
  {
    LODWORD(pcbData) = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
               0LL,
               0x10u,
               0LL,
               &pvData,
               (LPDWORD)&pcbData);
    v14 = pvData;
    if ( ValueW )
    {
      v14 = 17000;
    }
    if ( v14 && ((_BYTE)this[15] & 0x10) == 0 )
    {
      LODWORD(pcbData) = 4;
      v15 = RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
              0LL,
              0x10u,
              0LL,
              &pvData,
              (LPDWORD)&pcbData);
      v16 = pvData;
      if ( v15 )
      {
        v16 = 17000;
      }
      SetTimer(this[13], 3uLL, v16, 0LL);
    }
  }
  if ( v5 != (char *)-16LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
  }
  return (unsigned int)v9;
}
