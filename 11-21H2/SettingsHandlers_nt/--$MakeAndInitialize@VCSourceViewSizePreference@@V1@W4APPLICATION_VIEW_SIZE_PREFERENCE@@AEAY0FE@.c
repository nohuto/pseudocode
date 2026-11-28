/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x18017EBB4
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18017FEB0 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x180187F00 (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x18017F2CC (--0CSourceViewSizePreference@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
        CSourceViewSizePreference **a1,
        int *a2,
        __int64 a3,
        __int64 *a4)
{
  CSourceViewSizePreference *v7; // rcx
  CSourceViewSizePreference *v8; // rax
  int v9; // edi
  CSourceViewSizePreference *v10; // r14
  __int64 v11; // rsi
  int v12; // edi
  __int64 v13; // rax

  v7 = *a1;
  if ( v7 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(CSourceViewSizePreference *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *a1 = 0LL;
  v8 = (CSourceViewSizePreference *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CSourceViewSizePreference::CSourceViewSizePreference(v8);
    v11 = *a4;
    v12 = *a2;
    (*(void (__fastcall **)(CSourceViewSizePreference *, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
    *((_DWORD *)v10 + 28) = v12;
    *((_QWORD *)v10 + 13) = v11;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_QWORD *)v10 + 15,
           (__int64)L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
           0xFFFFFFFFFFFFFFFFuLL);
    v13 = *(_QWORD *)v10;
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(CSourceViewSizePreference *))(v13 + 8))(v10);
      *a1 = v10;
      (*(void (__fastcall **)(CSourceViewSizePreference *))(*(_QWORD *)v10 + 16LL))(v10);
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(CSourceViewSizePreference *))(v13 + 16))(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
