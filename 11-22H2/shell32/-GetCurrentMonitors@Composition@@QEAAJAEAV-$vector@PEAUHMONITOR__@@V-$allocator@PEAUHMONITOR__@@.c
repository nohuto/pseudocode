/*
 * XREFs of ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z @ 0x18015FE9C
 * Callers:
 *     ?_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015E830 (-_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEBQEAUHMONITOR__@@@?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@QEAAPEAPEAUHMONITOR__@@QEAPEAU2@AEBQEAU2@@Z @ 0x18015F478 (--$_Emplace_reallocate@AEBQEAUHMONITOR__@@@-$vector@PEAUHMONITOR__@@V-$allocator@PEAUHMONITOR__@.c)
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180161130 (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Composition::GetCurrentMonitors(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int v6; // r15d
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, _QWORD, __int64 *); // rbx
  __int64 v9; // rcx
  unsigned int i; // r14d
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, __int64 *); // r12
  int v13; // eax
  _BYTE *v14; // rdx
  __int64 v16[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v17[80]; // [rsp+30h] [rbp-49h] BYREF
  int v18; // [rsp+80h] [rbp+7h]
  __int64 v19; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+90h] [rbp+17h] BYREF
  __int64 v21; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v16[0] = 0LL;
  v3 = Composition::_EnsureDXGIFactory(a1, v16);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v21 = 0LL;
    v6 = 0;
    v7 = v16[0];
LABEL_4:
    v8 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 96LL);
    v21 = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v8(v7, v6, &v21) < 0 )
    {
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v21);
      v4 = 0;
    }
    else
    {
      v9 = 0LL;
      v20 = 0LL;
      for ( i = 0; ; ++i )
      {
        v11 = v21;
        v12 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 56LL);
        v20 = 0LL;
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        if ( v12(v11, i, &v20) < 0 )
        {
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v20);
          ++v6;
          v5 = v21;
          goto LABEL_4;
        }
        v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 56LL))(v20, v17);
        v4 = v13;
        if ( v13 < 0 )
          break;
        if ( v19 && v18 )
        {
          v14 = *(_BYTE **)(a2 + 8);
          if ( v14 == *(_BYTE **)(a2 + 16) )
          {
            std::vector<HMONITOR__ *>::_Emplace_reallocate<HMONITOR__ * const &>((const void **)a2, v14, &v19);
          }
          else
          {
            *(_QWORD *)v14 = v19;
            *(_QWORD *)(a2 + 8) += 8LL;
          }
        }
        v9 = v20;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC,
        (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
        (const char *)(unsigned int)v13);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v20);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v21);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v3);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(v16);
  return v4;
}
