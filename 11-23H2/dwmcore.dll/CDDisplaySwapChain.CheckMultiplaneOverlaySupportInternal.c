/*
 * XREFs of ?CheckMultiplaneOverlaySupportInternal@CDDisplaySwapChain@@IEBA_NPEBUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@IW4ScanoutScaleMode@1@PEA_N@Z
 * Callers:
 *     ?CheckMultiplaneOverlaySupport@CDDisplaySwapChain@@UEBA_NPEBUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?InternalCheckDirectFlipSupport@CDDisplaySwapChain@@MEBA_N_N0PEAUIUnknown@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2W4DXGI_COLOR_SPACE_TYPE@@I@Z
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@?$vector@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@V?$allocator@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@1@@Z
 *     ??0CCheckMPOCache@@QEAA@PEBUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@I_N@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?CheckMPOCache@CD3DDevice@@QEBA_NPEBUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CDDisplaySwapChain::CheckMultiplaneOverlaySupportInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        _BYTE *a5)
{
  __int64 *v5; // r14
  _QWORD *v6; // rdi
  CD3DDevice *v7; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD); // rsi
  signed __int32 v13; // eax
  __int64 v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  __int64 *v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  int v28; // r10d
  int v29; // r11d
  __int64 v30; // rax
  __int64 (__fastcall *v31)(__int64, __int64, _QWORD, _QWORD, _DWORD, int *, int *, __int64 *, _DWORD, _DWORD, _QWORD); // rsi
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  signed __int32 v35; // eax
  __int64 v36; // rcx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  int v39; // r9d
  int v40; // r8d
  int v41; // r10d
  __int64 v42; // rax
  __int64 (__fastcall *v43)(__int64, _QWORD, int *, int *, _DWORD); // r11
  int v44; // edx
  int v45; // edx
  signed __int32 v46; // eax
  __int64 v47; // rcx
  int v48; // eax
  bool v49; // bl
  __int64 v50; // rdi
  CCheckMPOCache *v51; // rax
  __int64 v52; // rdx
  bool v53; // bl
  bool v55; // [rsp+60h] [rbp-A0h] BYREF
  int v56; // [rsp+64h] [rbp-9Ch]
  __int64 *v57; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v58; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-88h] BYREF
  __int64 *v60; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  int v62; // [rsp+90h] [rbp-70h] BYREF
  int v63; // [rsp+94h] [rbp-6Ch]
  int v64; // [rsp+98h] [rbp-68h]
  int v65; // [rsp+9Ch] [rbp-64h]
  int v66; // [rsp+A0h] [rbp-60h] BYREF
  int v67; // [rsp+A4h] [rbp-5Ch]
  int v68; // [rsp+A8h] [rbp-58h]
  int v69; // [rsp+ACh] [rbp-54h]
  __int64 v70; // [rsp+B0h] [rbp-50h] BYREF
  int v71; // [rsp+B8h] [rbp-48h]
  int v72; // [rsp+BCh] [rbp-44h]
  _QWORD *v73; // [rsp+C0h] [rbp-40h]
  __int128 v74; // [rsp+D0h] [rbp-30h]
  __int128 v75; // [rsp+E0h] [rbp-20h]
  __int128 v76; // [rsp+F0h] [rbp-10h]
  __int128 v77; // [rsp+100h] [rbp+0h]
  __int128 v78; // [rsp+110h] [rbp+10h]
  __int128 v79; // [rsp+120h] [rbp+20h]
  __int128 v80; // [rsp+130h] [rbp+30h]
  __int128 v81; // [rsp+140h] [rbp+40h]
  __int128 v82; // [rsp+150h] [rbp+50h]

  v5 = 0LL;
  v56 = a4;
  v6 = (_QWORD *)a1;
  v73 = (_QWORD *)a1;
  v7 = *(CD3DDevice **)(a1 + 80);
  v55 = 0;
  v59 = 0LL;
  v57 = 0LL;
  v61 = 0LL;
  if ( CD3DDevice::CheckMPOCache(v7, (const struct DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO *)a2, a3, &v55) )
  {
    *a5 = 1;
  }
  else
  {
    v10 = (__int64)v59;
    *a5 = 0;
    v11 = v6[41];
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 48LL);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v13 = v12(v11, v6[45], &v59);
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x29Fu, 0LL);
    }
    else
    {
      if ( v61 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
      v15 = (**v59)(v59, &GUID_489d4937_ac3c_47dd_8bcc_1e9449e841b2, &v61);
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x2A4u, 0LL);
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 56LL))(v61);
        if ( v57 )
        {
          (*(void (__fastcall **)(__int64 *))(*v57 + 16))(v57);
        }
        v17 = (**v59)(v59, &GUID_56b76193_af04_5806_83a8_56be01847aad, (__int64 *)&v57);
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x2A7u, 0LL);
        }
        else
        {
          v58 = 0;
          if ( a3 )
          {
            v19 = (__int64 *)a2;
            v60 = (__int64 *)a2;
            while ( 1 )
            {
              v20 = *((_OWORD *)v19 + 1);
              v74 = *(_OWORD *)v19;
              v21 = *((_OWORD *)v19 + 2);
              v75 = v20;
              v22 = *((_OWORD *)v19 + 3);
              v76 = v21;
              v23 = *((_OWORD *)v19 + 4);
              v77 = v22;
              v24 = *((_OWORD *)v19 + 5);
              v78 = v23;
              v25 = *((_OWORD *)v19 + 6);
              v79 = v24;
              v26 = *((_OWORD *)v19 + 7);
              v80 = v25;
              v27 = *((_OWORD *)v19 + 8);
              v81 = v26;
              v82 = v27;
              v28 = DWORD1(v76);
              v29 = DWORD2(v77);
              v70 = *(_QWORD *)((char *)&v78 + 4);
              v30 = *v57;
              v71 = HIDWORD(v78) - DWORD1(v78);
              v66 = DWORD1(v76);
              v31 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD, int *, int *, __int64 *, _DWORD, _DWORD, _QWORD))(v30 + 96);
              if ( v56 == 1 )
              {
                v28 = DWORD1(v77);
              }
              else
              {
                v29 = DWORD2(v76);
              }
              v32 = HIDWORD(v77);
              v72 = v79 - DWORD2(v78);
              if ( v56 != 1 )
              {
                v32 = HIDWORD(v76);
              }
              v62 = v28;
              v63 = v29;
              v64 = v32 - v28;
              v33 = v78;
              if ( v56 != 1 )
              {
                v33 = v77;
              }
              v67 = DWORD2(v76);
              v68 = HIDWORD(v76) - DWORD1(v76);
              v65 = v33 - v29;
              v69 = v77 - DWORD2(v76);
              v34 = DWORD2(v79);
              LOBYTE(v34) = 1;
              v35 = v31(
                      (__int64)v57,
                      v34,
                      (unsigned int)v74,
                      *((_QWORD *)&v74 + 1),
                      HIDWORD(v75),
                      &v66,
                      &v62,
                      &v70,
                      DWORD2(v79),
                      0,
                      0LL);
              if ( v35 < 0 )
              {
                break;
              }
              v37 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v57 + 120))(
                      v57,
                      (unsigned int)v74,
                      HIDWORD(v80));
              if ( v37 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, v37, 0x2C3u, 0LL);
                goto LABEL_38;
              }
              v19 = v60 + 18;
              ++v58;
              v60 += 18;
              if ( v58 >= a3 )
              {
                v6 = v73;
                goto LABEL_25;
              }
            }
            MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v35, 0x2C0u, 0LL);
          }
          else
          {
LABEL_25:
            if ( v56 != 2 )
            {
              goto LABEL_30;
            }
            v39 = *(_DWORD *)(a2 + 36);
            v40 = *(_DWORD *)(a2 + 56);
            v41 = *(_DWORD *)(a2 + 40);
            v66 = *(_DWORD *)(a2 + 52);
            v67 = v40;
            v62 = v39;
            v42 = *v57;
            v63 = v41;
            v43 = *(__int64 (__fastcall **)(__int64, _QWORD, int *, int *, _DWORD))(v42 + 64);
            v44 = *(_DWORD *)(a2 + 44) - v39;
            v68 = *(_DWORD *)(a2 + 60) - v66;
            LODWORD(v42) = *(_DWORD *)(a2 + 64);
            v64 = v44;
            v45 = *(_DWORD *)(a2 + 48) - v41;
            v69 = v42 - v40;
            v65 = v45;
            v46 = v43((__int64)v57, 0LL, &v62, &v66, 0);
            if ( v46 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v47, 0LL, 0, v46, 0x2CDu, 0LL);
            }
            else
            {
LABEL_30:
              v48 = (*(__int64 (__fastcall **)(__int64 *))(*v57 + 72))(v57);
              v49 = v55;
              v50 = v6[10];
              if ( v48 >= 0 )
              {
                v49 = 1;
              }
              v55 = v49;
              v51 = (CCheckMPOCache *)operator new(0x3F0uLL);
              if ( v51 )
              {
                v5 = (__int64 *)CCheckMPOCache::CCheckMPOCache(
                                  v51,
                                  (const struct DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO *)a2);
              }
              v60 = v5;
              std::vector<std::unique_ptr<ICheckMPOCache>>::emplace_back<std::unique_ptr<CCheckMPOCache>>(
                (char **)(v50 + 1448),
                (__int64 *)&v60);
              std::unique_ptr<CCheckMPOCache>::~unique_ptr<CCheckMPOCache>(&v60, v52);
            }
          }
        }
      }
    }
  }
LABEL_38:
  v53 = v55;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v61);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v57);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v59);
  return v53;
}
