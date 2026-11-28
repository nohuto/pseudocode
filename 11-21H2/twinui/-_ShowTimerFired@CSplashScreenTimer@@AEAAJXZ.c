/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C75D8
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C77F0 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800BA798 (--1-$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800BAAF8 (-lock@-$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@w.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803C7574 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C77CC (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(HWND *this)
{
  __int64 *v2; // rsi
  int v3; // ebx
  __int64 v4; // rbx
  UINT v5; // r8d
  LSTATUS ValueW; // eax
  int v7; // ecx
  LSTATUS v8; // eax
  UINT v9; // r8d
  _QWORD v11[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 pcbData; // [rsp+70h] [rbp+20h] BYREF
  UINT pvData; // [rsp+78h] [rbp+28h] BYREF

  wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)(this + 5),
    v11);
  v2 = (__int64 *)v11[0];
  if ( !*(_QWORD *)v11[0] )
  {
    v3 = -2147418113;
    goto LABEL_15;
  }
  v3 = 0;
  if ( !*((_BYTE *)this + 114) )
  {
    v3 = CSplashScreenTimer::_ShowImage((CSplashScreenTimer *)this);
    if ( v3 >= 0 && !*((_BYTE *)this + 113) )
    {
      pcbData = *v2;
      v4 = pcbData;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&pcbData);
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
      if ( v3 >= 0 )
      {
        *((_BYTE *)this + 114) = 1;
        if ( ((_BYTE)this[15] & 0x40) != 0 || (v5 = *((_DWORD *)this + 31)) == 0 )
        {
          if ( !*((_BYTE *)this + 112) )
          {
            *((_BYTE *)this + 112) = 1;
            CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)this);
          }
        }
        else if ( !*((_BYTE *)this + 112) )
        {
          SetTimer(this[13], 1uLL, v5, 0LL);
          goto LABEL_13;
        }
        v3 = 0;
      }
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pcbData);
    }
  }
LABEL_15:
  if ( *((_BYTE *)this + 114) && *((_BYTE *)this + 116) )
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
    v7 = pvData;
    if ( ValueW )
      v7 = 17000;
    if ( v7 && ((_BYTE)this[15] & 0x10) == 0 )
    {
      LODWORD(pcbData) = 4;
      v8 = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
             0LL,
             0x10u,
             0LL,
             &pvData,
             (LPDWORD)&pcbData);
      v9 = pvData;
      if ( v8 )
        v9 = 17000;
      SetTimer(this[13], 3uLL, v9, 0LL);
    }
  }
  wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v11);
  return (unsigned int)v3;
}
