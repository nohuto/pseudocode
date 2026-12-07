/*
 * XREFs of ?GetDefaultEndpoint@CDefaultDeviceManager@@QEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@PEAPEAUIMMDevice@@@Z
 * Callers:
 *     ?GetDefaultAudioEndpoint@DynamicAudioEndpointManager@@QEAAJKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_NPEAPEAUIMMDevice@@@Z
 *     ?OnRuleOperation@CommunicationsRemapPolicyRule@@UEAAJPEBGW4RuleOperation@@KPEAW4RuleAction@@@Z
 * Callees:
 *     ?GetEndpointLevel@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_J@Z
 *     ?IsAvoidAsDefault@@YAHPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CDefaultDeviceManager::GetDefaultEndpoint(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        struct IUnknown **a5)
{
  unsigned int v5; // r15d
  struct IUnknown *v7; // rbx
  unsigned int v8; // esi
  struct IUnknown *v9; // rdi
  unsigned int v10; // r12d
  int v11; // r14d
  unsigned int v12; // r13d
  _QWORD *v13; // r10
  unsigned __int16 *v14; // rax
  char *v15; // r9
  int v16; // edx
  int v17; // r8d
  struct IUnknown *v18; // rcx
  struct IUnknown *v19; // rsi
  __int64 v20; // r15
  struct IUnknown *v21; // rsi
  struct IUnknown *v22; // rax
  struct IUnknown **v23; // rcx
  struct IUnknown *v24; // rsi
  struct IUnknown *v25; // rax
  int v26; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *v29; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v30; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v31; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v32; // [rsp+4Ch] [rbp-B4h]
  unsigned int v33; // [rsp+50h] [rbp-B0h]
  unsigned int v34; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-A0h]
  _FILETIME FileTime; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  struct IUnknown **v39; // [rsp+78h] [rbp-88h]
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h]
  FILETIME FileTime2; // [rsp+98h] [rbp-68h] BYREF
  FILETIME v44; // [rsp+A0h] [rbp-60h] BYREF
  struct IUnknown *v45; // [rsp+A8h] [rbp-58h]
  PROPVARIANT pvar; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v47; // [rsp+C8h] [rbp-38h]
  struct IUnknown *v48; // [rsp+D0h] [rbp-30h]
  SYSTEMTIME SystemTime; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 v50[16]; // [rsp+E8h] [rbp-18h] BYREF

  v47 = a4;
  v5 = a3;
  v33 = a3;
  v36 = a2;
  v39 = a5;
  v34 = 0;
  ppv = 0LL;
  v38 = 0LL;
  v7 = 0LL;
  v45 = 0LL;
  v42 = -1LL;
  v8 = 0;
  v32 = 0;
  FileTime2 = 0LL;
  v9 = 0LL;
  v48 = 0LL;
  v10 = 0;
  v44 = 0LL;
  v11 = CoCreateInstance(
          &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
          0LL,
          0x17u,
          &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
          &ppv);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, a2, 1LL, &v38);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 24LL))(v38, &v34);
      if ( v11 >= 0 )
      {
        if ( v34 )
        {
          v11 = StringCchPrintfW(v50, 13LL, L"Level:%x", v5);
          if ( v11 >= 0 )
          {
            v12 = 0;
            if ( v34 )
            {
              do
              {
                v29 = 0LL;
                v30 = 0LL;
                pv = 0LL;
                FileTime = 0LL;
                v41 = 0LL;
                v31 = 0;
                v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)v38 + 32LL))(
                        v38,
                        v12,
                        &v29);
                if ( v11 < 0 )
                {
                  CoTaskMemFree(pv);
                  pv = 0LL;
                  if ( v30 )
                  {
                    ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
                  }
                  if ( v29 )
                  {
                    ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
                  }
                  goto LABEL_121;
                }
                LODWORD(v35) = 0;
                if ( (int)GetNeverSetAsDefaultProperty((__int64)v29, v36, v5, (__int64)&v35) >= 0 && (_DWORD)v35 )
                {
                  CoTaskMemFree(pv);
                  pv = 0LL;
                  if ( v30 )
                  {
                    ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
                  }
                  if ( v29 )
                  {
                    ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
                  }
                }
                else
                {
                  v11 = ((__int64 (__fastcall *)(struct IUnknown *, LPVOID *))v29->lpVtbl[1].Release)(v29, &pv);
                  if ( v11 < 0 )
                  {
                    CoTaskMemFree(pv);
                    pv = 0LL;
                    if ( v30 )
                    {
                      ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
                    }
                    if ( v29 )
                    {
                      ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
                    }
                    goto LABEL_121;
                  }
                  if ( v47 && (v13 = (_QWORD *)*v47) != 0LL )
                  {
                    while ( 1 )
                    {
                      v14 = (unsigned __int16 *)v13[2];
                      v15 = (char *)((_BYTE *)pv - (_BYTE *)v14);
                      do
                      {
                        v16 = *(unsigned __int16 *)&v15[(_QWORD)v14];
                        v17 = *v14 - v16;
                        if ( v17 )
                        {
                          break;
                        }
                        ++v14;
                      }
                      while ( v16 );
                      if ( !v17 )
                      {
                        break;
                      }
                      v13 = (_QWORD *)*v13;
                      if ( !v13 )
                      {
                        goto LABEL_24;
                      }
                    }
                    CoTaskMemFree(pv);
                    pv = 0LL;
                    if ( v30 )
                    {
                      ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
                    }
                    if ( v29 )
                    {
                      ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
                    }
                  }
                  else
                  {
LABEL_24:
                    if ( (unsigned int)IsAvoidAsDefault((__int64)v29, v36, v5) )
                    {
                      CoTaskMemFree(pv);
                      pv = 0LL;
                      if ( v30 )
                      {
                        ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
                      }
                      if ( v29 )
                      {
                        ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
                      }
                    }
                    else
                    {
                      v18 = v30;
                      if ( v30 != v29 )
                      {
                        v19 = v30;
                        v18 = 0LL;
                        v30 = 0LL;
                        if ( v29 )
                        {
                          ((void (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))v29->lpVtbl->QueryInterface)(
                            v29,
                            &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564,
                            &v30);
                          v18 = v30;
                        }
                        if ( v19 )
                        {
                          ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
                          v18 = v30;
                        }
                        v8 = v32;
                      }
                      if ( !v18 )
                      {
                        v11 = -2147024809;
                        CoTaskMemFree(pv);
                        pv = 0LL;
                        if ( v30 )
                        {
                          ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
                        }
                        if ( v29 )
                        {
                          ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
                        }
                        goto LABEL_121;
                      }
                      v11 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, unsigned int *))v18->lpVtbl[3].QueryInterface)(
                              v18,
                              v5,
                              &v31);
                      if ( v11 < 0 )
                      {
                        CoTaskMemFree(pv);
                        pv = 0LL;
                        if ( v30 )
                        {
                          ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
                        }
                        if ( v29 )
                        {
                          ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
                        }
                        goto LABEL_121;
                      }
                      v35 = 0LL;
                      *(_DWORD *)&SystemTime.wYear = 67137;
                      *(_QWORD *)&SystemTime.wDayOfWeek = 65537LL;
                      *(_DWORD *)&SystemTime.wSecond = 0;
                      memset(&pvar, 0, sizeof(pvar));
                      v11 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v29->lpVtbl[1].AddRef)(
                              v29,
                              0LL,
                              &v35);
                      if ( v11 >= 0 )
                      {
                        v11 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v35 + 40LL))(
                                v35,
                                &PKEY_Endpoint_CreationTime,
                                &pvar);
                        if ( v11 >= 0 )
                        {
                          if ( pvar.vt == 65 )
                          {
                            if ( pvar.lVal == 16 )
                            {
                              if ( pvar.bstrblobVal.pData )
                              {
                                SystemTime = *(SYSTEMTIME *)pvar.bstrblobVal.pData;
                                if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
                                {
                                  v11 = -2147467259;
                                }
                              }
                              else
                              {
                                v11 = -2147467259;
                              }
                            }
                            else
                            {
                              v11 = -2147467259;
                            }
                          }
                          else
                          {
                            v11 = -2147467259;
                          }
                        }
                      }
                      PropVariantClear(&pvar);
                      if ( v35 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
                      }
                      if ( v11 < 0 )
                      {
                        CoTaskMemFree(pv);
                        pv = 0LL;
                        if ( v30 )
                        {
                          ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
                        }
                        if ( v29 )
                        {
                          ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
                        }
                        goto LABEL_121;
                      }
                      if ( (int)GetEndpointLevel(v29, v5, &v41) < 0 )
                      {
                        if ( v31 > v10 || v31 == v10 && CompareFileTime(&FileTime, &v44) == 1 )
                        {
                          v24 = v29;
                          if ( v9 != v29 )
                          {
                            if ( v29 )
                            {
                              ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->AddRef)(v29);
                            }
                            if ( v9 )
                            {
                              ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
                            }
                            v9 = v24;
                            v48 = v24;
                          }
                          v10 = v31;
                          v44 = FileTime;
                          v8 = v32;
                        }
                      }
                      else
                      {
                        v20 = v41;
                        if ( v41 > v42
                          || v41 == v42 && (v31 > v8 || v31 == v8 && CompareFileTime(&FileTime, &FileTime2) == 1) )
                        {
                          v21 = v29;
                          if ( v7 != v29 )
                          {
                            if ( v29 )
                            {
                              ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->AddRef)(v29);
                            }
                            if ( v7 )
                            {
                              ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
                            }
                            v7 = v21;
                            v45 = v21;
                          }
                          v42 = v20;
                          v8 = v31;
                          v32 = v31;
                          FileTime2 = FileTime;
                        }
                        v5 = v33;
                      }
                      CoTaskMemFree(pv);
                      pv = 0LL;
                      if ( v30 )
                      {
                        ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
                      }
                      if ( v29 )
                      {
                        ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
                      }
                    }
                  }
                }
                ++v12;
              }
              while ( v12 < v34 );
              if ( v9 && (!v7 || v10 > v8 || v10 >= 0x60000000) )
              {
                v22 = v9;
                v9 = 0LL;
                v23 = v39;
                *v39 = v22;
                goto LABEL_118;
              }
            }
            if ( v7 )
            {
              v25 = v7;
              v7 = 0LL;
              v45 = 0LL;
              v23 = v39;
              *v39 = v25;
            }
            else
            {
              v23 = v39;
            }
LABEL_118:
            v26 = v11;
            if ( !*v23 )
            {
              v26 = -2147023728;
            }
            v11 = v26;
          }
        }
        else
        {
          v11 = -2147023728;
        }
      }
    }
  }
LABEL_121:
  if ( v9 )
  {
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  if ( v7 )
  {
    ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
  }
  if ( v38 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  if ( ppv )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v11;
}
