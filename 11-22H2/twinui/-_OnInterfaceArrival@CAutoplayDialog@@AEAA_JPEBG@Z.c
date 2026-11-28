/*
 * XREFs of ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801A1D10
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801A10E0 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x180101670 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801979B0 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801A3B08 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801A3C90 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     WPP_SF_S @ 0x1801A45C8 (WPP_SF_S.c)
 */

__int64 __fastcall CAutoplayDialog::_OnInterfaceArrival(CAutoplayDialog *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, struct IAutoplayHandlerList **); // rbx
  int v6; // eax
  __int64 (__fastcall *v7)(LPVOID, struct IAutoplayHandlerList **); // rbx
  unsigned int i; // r14d
  struct IAutoplayHandlerList *v9; // rbx
  int (__fastcall *v10)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **); // rdi
  int v11; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-8h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF
  struct IAutoplayHandlerList *v16; // [rsp+80h] [rbp+40h] BYREF
  struct IAutoplayHandler *v17; // [rsp+88h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 24LL, &WPP_e749d865168d34635d0bc124a43c07cf_Traceguids);
  }
  if ( !*((_QWORD *)this + 55)
    && CoCreateInstance(&CLSID_AutoplayDeviceHandler, 0LL, 3u, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, a2) >= 0 )
    {
      v16 = 0LL;
      if ( *((_DWORD *)this + 118) )
      {
        v4 = *((_QWORD *)this + 51);
        v5 = *(__int64 (__fastcall **)(__int64, struct IAutoplayHandlerList **))(*(_QWORD *)v4 + 136LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        v6 = v5(v4, &v16);
      }
      else
      {
        v7 = *(__int64 (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)ppv + 120LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        v6 = v7(ppv, &v16);
      }
      if ( v6 >= 0 )
      {
        v15 = 0;
        (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
        if ( v15 )
        {
          if ( *((_QWORD *)this + 3) && !*((_DWORD *)this + 118) )
            CAutoplayDialog::_TryAddRecommendedFromList(this, v16);
          (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
          for ( i = 0; (int)i < v15; ++i )
          {
            v9 = v16;
            v17 = 0LL;
            v10 = *(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)v16 + 32LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
            if ( v10(v9, i, &v17) >= 0
              && (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)v17 + 32LL))(v17, &psz1) >= 0 )
            {
              v11 = StrCmpW(psz1, L"MSTakeNoAction");
              CAutoPlayHandlerChooser::AddHandler(this, v17, *((_DWORD *)this + 118) != 0 ? 2 : 4, v11 == 0);
              CoTaskMemFree((LPVOID)psz1);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          }
          CAutoPlayHandlerChooser::ShowBanner(this, 1);
          CAutoplayDialog::_TryShowUI(this);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 1LL;
}
