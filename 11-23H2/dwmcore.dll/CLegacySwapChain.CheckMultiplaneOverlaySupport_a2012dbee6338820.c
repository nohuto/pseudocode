/*
 * XREFs of ?CheckMultiplaneOverlaySupport@CLegacySwapChain@@UEBA_NPEBUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callers:
 *     ?CheckMultiplaneOverlaySupport@CLegacySwapChain@@$4PPPPPPPM@BLA@EBA_NPEBUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@IPEA_N@Z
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

bool __fastcall CLegacySwapChain::CheckMultiplaneOverlaySupport(
        CLegacySwapChain *this,
        const struct DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO *a2,
        unsigned int a3,
        bool *a4)
{
  __int64 *v4; // rbx
  __int64 v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  DWORD v12; // edi
  bool v13; // di
  __int64 v14; // rsi
  CCheckMPOCache *v15; // rax
  __int64 v16; // rdx
  bool v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  EXCEPTION_RECORD pExceptionRecord; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0LL;
  *a4 = 0;
  v18 = 0;
  if ( *((_QWORD *)this + 28) && *((int *)this + 52) >= 1 )
  {
    if ( CD3DDevice::CheckMPOCache(*((CD3DDevice **)this + 10), a2, a3, &v18) )
    {
      *a4 = 1;
    }
    else
    {
      v9 = *((_QWORD *)this + 28);
      v19 = 0;
      v20 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO *, int *, int *))(*(_QWORD *)v9 + 176LL))(
              v9,
              a3,
              a2,
              &v19,
              &v20);
      v12 = v10;
      if ( v10 >= 0 )
      {
        v13 = v18;
        if ( v19 )
        {
          v13 = 1;
        }
        v18 = v13;
        if ( v20 )
        {
          *a4 = 1;
        }
        v14 = *((_QWORD *)this + 10);
        v15 = (CCheckMPOCache *)operator new(0x3F0uLL);
        if ( v15 )
        {
          v4 = (__int64 *)CCheckMPOCache::CCheckMPOCache(v15, a2);
        }
        v21[0] = v4;
        std::vector<std::unique_ptr<ICheckMPOCache>>::emplace_back<std::unique_ptr<CCheckMPOCache>>(
          (char **)(v14 + 1448),
          (__int64 *)v21);
        std::unique_ptr<CCheckMPOCache>::~unique_ptr<CCheckMPOCache>(v21, v16);
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x384u, 0LL);
        if ( v12 == -2005270527 || v12 == -2147024809 )
        {
          memset_0(&pExceptionRecord.ExceptionFlags, 0, 0x94uLL);
          pExceptionRecord.ExceptionCode = v12;
          RaiseFailFastException(&pExceptionRecord, 0LL, 0);
        }
      }
    }
  }
  return v18;
}
