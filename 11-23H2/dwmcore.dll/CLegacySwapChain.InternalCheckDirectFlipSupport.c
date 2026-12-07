/*
 * XREFs of ?InternalCheckDirectFlipSupport@CLegacySwapChain@@MEBA_N_N0PEAUIUnknown@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2W4DXGI_COLOR_SPACE_TYPE@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@?$vector@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@V?$allocator@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@1@@Z
 *     ??0CCheckMPOCache@@QEAA@PEBUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@I_N@Z
 *     ??1?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?CheckMPOCache@CD3DDevice@@QEBA_NPEBUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

bool __fastcall CLegacySwapChain::InternalCheckDirectFlipSupport(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int *a5,
        __int128 *a6,
        unsigned int a7,
        int a8)
{
  __int64 *v8; // rbx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  CD3DDevice *v15; // rcx
  __int64 v16; // rcx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  bool v19; // si
  __int64 v20; // r14
  CCheckMPOCache *v21; // rax
  __int64 v22; // rdx
  bool v24; // [rsp+30h] [rbp-B9h] BYREF
  int v25; // [rsp+34h] [rbp-B5h] BYREF
  int v26; // [rsp+38h] [rbp-B1h] BYREF
  __int64 *v27[2]; // [rsp+40h] [rbp-A9h] BYREF
  _BYTE v28[8]; // [rsp+50h] [rbp-99h] BYREF
  __int64 v29; // [rsp+58h] [rbp-91h]
  int v30; // [rsp+60h] [rbp-89h]
  int v31; // [rsp+6Ch] [rbp-7Dh]
  int v32; // [rsp+70h] [rbp-79h]
  int v33; // [rsp+74h] [rbp-75h]
  int v34; // [rsp+78h] [rbp-71h]
  int v35; // [rsp+7Ch] [rbp-6Dh]
  int v36; // [rsp+80h] [rbp-69h]
  __int128 v37; // [rsp+84h] [rbp-65h]
  __int128 v38; // [rsp+94h] [rbp-55h]
  __int64 v39; // [rsp+A4h] [rbp-45h]
  int v40; // [rsp+ACh] [rbp-3Dh]
  __int64 v41; // [rsp+B0h] [rbp-39h]
  int v42; // [rsp+B8h] [rbp-31h]
  unsigned int v43; // [rsp+BCh] [rbp-2Dh]
  int v44; // [rsp+C0h] [rbp-29h]
  int v45; // [rsp+D0h] [rbp-19h]
  int v46; // [rsp+D8h] [rbp-11h]

  v8 = 0LL;
  v24 = 0;
  if ( a2 || a3 )
  {
    if ( *(int *)(a1 + 208) >= 1 )
    {
      memset_0(v28, 0, 0x90uLL);
      v30 = *(_DWORD *)(a1 + 112);
      v33 = *a5;
      v34 = a5[1];
      v35 = a5[2];
      v36 = a5[3];
      v37 = *a6;
      v43 = a7;
      v46 = a8;
      v14 = v32;
      if ( a3 )
      {
        v14 = 4;
      }
      v29 = a4;
      v15 = *(CD3DDevice **)(a1 + 80);
      v32 = v14;
      v31 = 0;
      v38 = v37;
      v39 = 1LL;
      v40 = 0;
      v41 = 0LL;
      v42 = 0;
      v44 = 0;
      v45 = 2;
      if ( !CD3DDevice::CheckMPOCache(v15, (const struct DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO *)v28, 1u, &v24) )
      {
        v16 = *(_QWORD *)(a1 + 224);
        v25 = 0;
        v26 = 0;
        v17 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, int *, int *))(*(_QWORD *)v16 + 176LL))(
                v16,
                1LL,
                v28,
                &v25,
                &v26);
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x31Bu, 0LL);
        }
        else
        {
          v19 = v24;
          v20 = *(_QWORD *)(a1 + 80);
          if ( v25 )
          {
            v19 = 1;
          }
          v24 = v19;
          v21 = (CCheckMPOCache *)operator new(0x3F0uLL);
          if ( v21 )
          {
            v8 = (__int64 *)CCheckMPOCache::CCheckMPOCache(
                              v21,
                              (const struct DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO *)v28);
          }
          v27[0] = v8;
          std::vector<std::unique_ptr<ICheckMPOCache>>::emplace_back<std::unique_ptr<CCheckMPOCache>>(
            (char **)(v20 + 1448),
            (__int64 *)v27);
          std::unique_ptr<CCheckMPOCache>::~unique_ptr<CCheckMPOCache>(v27, v22);
        }
      }
    }
  }
  else if ( a7 <= 1 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 224) + 144LL))(
            *(_QWORD *)(a1 + 224),
            0LL,
            a4,
            &v25);
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x333u, 0LL);
    }
    else
    {
      return v25 != 0;
    }
  }
  return v24;
}
