/*
 * XREFs of ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180206578
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180205948 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801460A8 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x18020479C (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDXGIFactory1@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDXGIFactory1@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180204874 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIDXGIFactory1@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIDXGIAdapter@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIDXGIAdapter@@XZ @ 0x180204BAC (--B-$ComPtrRef@V-$ComPtr@UIDXGIAdapter@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIDXGI.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSwitchThumbnailDeviceManager::_ValidateDevice(CSwitchThumbnailDeviceManager *this)
{
  __int64 (__fastcall ****v2)(_QWORD, GUID *, __int64 *); // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  __int64 *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, GUID *, __int64 *); // rdi
  __int64 *v12; // rax
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v19; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  int v21; // [rsp+60h] [rbp+28h] BYREF
  __int64 v22; // [rsp+68h] [rbp+30h] BYREF
  __int64 v23; // [rsp+70h] [rbp+38h] BYREF
  __int64 v24; // [rsp+78h] [rbp+40h] BYREF

  if ( !*((_QWORD *)this + 13) )
    return 2147943568LL;
  v2 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 112);
  if ( *v2 )
  {
    v18 = 0LL;
    v4 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(v2, &v18);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29E,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_14;
    }
    v22 = 0LL;
    v6 = v18;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 56LL);
    v19 = &v22;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDXGIAdapter>>::operator IDXGIAdapter * *(&v19);
    v9 = v7(v6, v8);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v23 = 0LL;
      v10 = v22;
      v11 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v22 + 48LL);
      v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDXGIFactory1>>(&v23);
      v13 = v11(v10, &GUID_770aae78_f26f_4dba_a829_253c83d1b387, v12);
      v5 = v13;
      if ( v13 >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 104LL))(v23) )
        {
          Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v18);
          goto LABEL_17;
        }
        Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v5 = -2147019873;
LABEL_14:
        Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v18);
        return v5;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A4,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A1,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_14;
  }
  if ( (*((_BYTE *)this + 260) & 4) == 0 )
    return 2147943568LL;
LABEL_17:
  v24 = 0LL;
  v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 13);
  v15 = **v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v16 = v15(v14, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, &v24);
  v5 = v16;
  if ( v16 < 0 )
  {
    v17 = 686LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v16);
LABEL_24:
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v24);
    return v5;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 208LL))(v24, &v21);
  v5 = v16;
  if ( v16 < 0 )
  {
    v17 = 689LL;
    goto LABEL_21;
  }
  if ( !v21 )
  {
    v5 = -2147019873;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v24);
  return 0LL;
}
