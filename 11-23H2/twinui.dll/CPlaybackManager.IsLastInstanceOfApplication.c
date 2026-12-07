/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPlaybackManager::IsLastInstanceOfApplication(
        CPlaybackManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct IImmersiveApplication *a4,
        int *a5)
{
  __int64 *v7; // rax
  HRESULT v8; // esi
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, const unsigned __int16 *, __int64 *); // rdi
  unsigned int i; // r14d
  __int64 *v12; // rax
  bool v13; // bl
  void *v14; // rbx
  int (__fastcall *v15)(void *, PVOID, _BYTE *); // rdi
  HSTRING_HEADER *v16; // rax
  __int64 *v17; // rax
  bool v18; // bl
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 (__fastcall ***v24)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v25)(_QWORD, GUID *, __int64 *); // rdi
  _BYTE v26[4]; // [rsp+30h] [rbp-91h] BYREF
  int v27; // [rsp+34h] [rbp-8Dh] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-89h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-81h] BYREF
  __int64 v30; // [rsp+48h] [rbp-79h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-71h] BYREF
  int v32; // [rsp+54h] [rbp-6Dh] BYREF
  __int64 v33; // [rsp+58h] [rbp-69h] BYREF
  __int64 v34; // [rsp+60h] [rbp-61h] BYREF
  void *v35; // [rsp+68h] [rbp-59h] BYREF
  void *v36; // [rsp+70h] [rbp-51h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-49h] BYREF
  int v38; // [rsp+80h] [rbp-41h] BYREF
  __int64 v39; // [rsp+88h] [rbp-39h] BYREF
  const WCHAR *v40; // [rsp+90h] [rbp-31h] BYREF
  struct IImmersiveApplication *v41; // [rsp+98h] [rbp-29h]
  HSTRING_HEADER v42; // [rsp+A0h] [rbp-21h] BYREF

  v41 = a4;
  v39 = a3;
  v40 = a2;
  *a5 = 1;
  ppvOut = 0LL;
  v34 = 0LL;
  v31 = 0;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  v7 = CWRLObjectWithGITSite::SiteUnk((__int64)this, &v30);
  v8 = IUnknown_QueryService(
         (IUnknown *)*v7,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
  if ( v8 >= 0 )
  {
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
    v8 = v10(v9, a2, &v34);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 24LL))(v34, &v31);
    }
  }
  for ( i = 0; v8 >= 0 && i < v31; ++i )
  {
    v20 = v34;
    v29 = 0LL;
    v30 = 0LL;
    v28 = 0LL;
    v21 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v34 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
    v8 = v21(v20, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v29);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v29)[27])(v29, &v38);
      if ( v8 >= 0 )
      {
        if ( v38 )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v29, &v30) >= 0 )
          {
            v22 = v30;
            v23 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v30 + 24LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
            v8 = v23(v22, &v28);
            if ( v8 >= 0 )
            {
              v8 = (*v28)[13](v28, (GUID *)v41, (__int64 *)&v32);
              if ( v8 >= 0 && !v32 )
              {
                v24 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
                v33 = 0LL;
                v25 = **v28;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
                v8 = v25(v24, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v33);
                if ( v8 >= 0 )
                {
                  v27 = 0;
                  v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v33 + 32LL))(v33, v39, &v27);
                  if ( v8 >= 0 )
                  {
                    if ( v27 )
                    {
                      *a5 = 0;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
                      break;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  }
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  v12 = CWRLObjectWithGITSite::SiteUnk((__int64)this, &v39);
  v13 = IUnknown_QueryService(
          (IUnknown *)*v12,
          &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
          &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
          &v36) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
  if ( v13 )
  {
    v14 = v36;
    v15 = *(int (__fastcall **)(void *, PVOID, _BYTE *))(*(_QWORD *)v36 + 64LL);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, &v40);
    if ( v15(v14, v16[1].Reserved.Reserved1, v26) >= 0 )
    {
      if ( v26[0] )
      {
        *a5 = 0;
      }
    }
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  v17 = CWRLObjectWithGITSite::SiteUnk((__int64)this, (__int64 *)&v40);
  v18 = IUnknown_QueryService(
          (IUnknown *)*v17,
          &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          &v35) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
  if ( v18 )
  {
    v27 = 0;
    if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, int *))(*(_QWORD *)v35 + 128LL))(v35, a2, &v27) >= 0 )
    {
      if ( v27 )
      {
        *a5 = 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v8;
}
