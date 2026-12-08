/*
 * XREFs of ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VCPlaceModeButtonAcc@@@?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@QEAA@AEBV?$ComPtr@VCPlaceModeButtonAcc@@@12@PEAPEAX@Z
 *     ??$Make@VCPlaceModeButtonAcc@@PEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUtagRECT@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPlaceModeButtonAcc@@@12@$$QEAPEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUtagRECT@@@Z
 *     ??0CPlaceModeButtonAcc@@QEAA@PEAUIDragVisualAcc@@IAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBUtagRECT@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Attach@?$ComPtr@VCPlaceModeButtonAcc@@@WRL@Microsoft@@QEAAXPEAVCPlaceModeButtonAcc@@@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRawElementProviderSimple@@UIRawElementProviderFragment@@UIInvokeProvider@@UIPlaceModeButtonAcc@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDragVisualAcc::InitPlaceMode(
        unsigned __int64 this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IAppLayout *a3)
{
  struct IAppLayout *v4; // rdi
  int v6; // r15d
  __int128 *v7; // rax
  unsigned __int16 **v8; // r8
  unsigned __int16 *v9; // r13
  int v10; // esi
  volatile int *v11; // rdx
  __int64 v12; // rbx
  void *v13; // r8
  struct IRawElementProviderSimpleVtbl *v14; // rdx
  __int128 *v15; // rcx
  const struct LAYOUT_ENVIRONMENT_DETAILS *v16; // rdx
  enum DEVICE_SCALE_FACTOR v17; // r8d
  int v18; // eax
  __int64 v19; // rdx
  int v20; // r12d
  int v21; // eax
  __int64 v22; // rdx
  int v23; // esi
  int (__fastcall *v24)(struct IAppLayout *, __int128 **); // rbx
  unsigned __int16 **v25; // r8
  int ViewTitle; // edi
  __int64 v27; // rbx
  void *v28; // rax
  __int64 *v29; // rdx
  volatile int *v30; // rax
  void *v31; // r8
  struct IRawElementProviderSimpleVtbl *v32; // rdx
  __int64 v33; // rcx
  __int128 *v34; // [rsp+30h] [rbp-D0h] BYREF
  int v35; // [rsp+38h] [rbp-C8h] BYREF
  IRawElementProviderSimple *v36; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v40; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-98h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  __int64 v43[3]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v44[16]; // [rsp+90h] [rbp-70h] BYREF
  ApplicationViewHelpers *v45; // [rsp+A0h] [rbp-60h]
  struct IAppLayout *v46; // [rsp+A8h] [rbp-58h]
  __int64 v47; // [rsp+B0h] [rbp-50h]
  int v48; // [rsp+C8h] [rbp-38h]
  struct IAppLayout *v49; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-28h]
  __int64 v51[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v52; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v53[40]; // [rsp+100h] [rbp+0h] BYREF

  v49 = a3;
  v35 = 0;
  v4 = a3;
  v6 = 0;
  v7 = (__int128 *)(*(__int64 (__fastcall **)(struct IRawElementProviderSimpleVtbl *, __int64 *))(**(_QWORD **)(this + 32)
                                                                                                + 120LL))(
                     *(struct IRawElementProviderSimpleVtbl **)(this + 32),
                     v51);
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v52 = *v7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
  v41 = -1LL;
  v42 = -1LL;
  if ( (int)ApplicationViewHelpers::GetViewTitle(a2, &v40, v8) >= 0 )
  {
    v9 = v40;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            (__int64)&v37,
            (HINSTANCE)&_ImageBase,
            2101LL,
            v40);
    if ( v10 >= 0 )
    {
      v34 = &v52;
      v36 = (IRawElementProviderSimple *)(this - 32);
      Microsoft::WRL::Details::Make<CPlaceModeButtonAcc,CDragVisualAcc *,unsigned int &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,tagRECT *>(
        v51,
        &v36,
        &v35,
        (__int64 *)&v37,
        (_DWORD **)&v34);
      v12 = v51[0];
      if ( v51[0] )
      {
        Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>::ComPtr<IPlaceModeButtonAcc>((__int64 *)&v34, v51);
        v14 = *(struct IRawElementProviderSimpleVtbl **)(this + 184);
        v10 = 0;
        if ( v14 == *(struct IRawElementProviderSimpleVtbl **)(this + 200)
          && (v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      this + 176,
                      (unsigned __int64)&v14->QueryInterface + 1,
                      v13),
              v10 < 0)
          || (++*(_QWORD *)(this + 184),
              (v11 = (volatile int *)(*(_QWORD *)(this + 176) + 8 * (*(_QWORD *)(this + 184) - 1LL))) == 0LL)
          || (*(_QWORD *)v11 = 0LL, v11 == (volatile int *)&v34) )
        {
          v15 = v34;
        }
        else
        {
          v15 = 0LL;
          *(_QWORD *)v11 = v34;
        }
        if ( v15 )
        {
          (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v4 = v49;
        v6 = 1;
      }
      else
      {
        v10 = -2147024882;
      }
      if ( v12 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>::Release(
          v12,
          v11);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(struct IAppLayout *, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v53);
      v18 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v53, v16, v17);
      v19 = (unsigned int)(v18 >> 31);
      LODWORD(v19) = v18 % 2;
      v20 = v18 / 2;
      v21 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)v4 + 72LL))(v4, v19);
      v22 = *(_QWORD *)v4;
      v34 = 0LL;
      v23 = v21;
      v35 = v21;
      v24 = *(int (__fastcall **)(struct IAppLayout *, __int128 **))(v22 + 128);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
      if ( v24(v4, &v34) >= 0 )
      {
        do
        {
          if ( (*(int (__fastcall **)(__int128 *, __int64, _BYTE *))(*(_QWORD *)v34 + 24LL))(v34, 1LL, v44) < 0 )
          {
            break;
          }
          v49 = v46;
          v50 = v47;
          if ( v48 )
          {
            LODWORD(v49) = (_DWORD)v46 - v20;
          }
          if ( v48 != v23 - 1 )
          {
            LODWORD(v50) = v47 + v20;
          }
          v37 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          v38 = -1LL;
          v39 = -1LL;
          ViewTitle = ApplicationViewHelpers::GetViewTitle(
                        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v45,
                        &v37,
                        v25);
          if ( ViewTitle >= 0 )
          {
            memset(v43, 0, sizeof(v43));
            ViewTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                          (__int64)v43,
                          (HINSTANCE)&_ImageBase,
                          2102LL,
                          v37,
                          v9);
            if ( ViewTitle >= 0 )
            {
              v27 = 0LL;
              v51[0] = 0LL;
              v28 = operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v28 )
              {
                v30 = (volatile int *)CPlaceModeButtonAcc::CPlaceModeButtonAcc(
                                        (__int64)v28,
                                        this & -(__int64)(this != 32),
                                        v6,
                                        v43,
                                        &v49);
                Microsoft::WRL::ComPtr<CPlaceModeButtonAcc>::Attach(v51, v30);
                v27 = v51[0];
              }
              if ( v27 )
              {
                Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>::ComPtr<IPlaceModeButtonAcc>((__int64 *)&v36, v51);
                v32 = *(struct IRawElementProviderSimpleVtbl **)(this + 184);
                ViewTitle = 0;
                if ( v32 == *(struct IRawElementProviderSimpleVtbl **)(this + 200)
                  && (ViewTitle = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                    this + 176,
                                    (unsigned __int64)&v32->QueryInterface + 1,
                                    v31),
                      ViewTitle < 0)
                  || (++*(_QWORD *)(this + 184),
                      (v29 = (__int64 *)(*(_QWORD *)(this + 176) + 8 * (*(_QWORD *)(this + 184) - 1LL))) == 0LL)
                  || (*v29 = 0LL, v29 == (__int64 *)&v36) )
                {
                  v33 = (__int64)v36;
                }
                else
                {
                  v33 = 0LL;
                  *v29 = (__int64)v36;
                  v36 = 0LL;
                }
                if ( v33 )
                {
                  v36 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
                }
                v23 = v35;
                ++v6;
              }
              else
              {
                ViewTitle = -2147024882;
              }
              if ( v27 )
              {
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>::Release(
                  v27,
                  (volatile int *)v29);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        }
        while ( ViewTitle >= 0 );
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
    }
  }
  *(_DWORD *)(this + 16) = 2;
  UiaRaiseStructureChangedEvent((IRawElementProviderSimple *)(this - 32), StructureChangeType_ChildrenBulkAdded, 0LL, 0);
  UiaRaiseAutomationEvent((IRawElementProviderSimple *)(this - 32), 20002);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
}
