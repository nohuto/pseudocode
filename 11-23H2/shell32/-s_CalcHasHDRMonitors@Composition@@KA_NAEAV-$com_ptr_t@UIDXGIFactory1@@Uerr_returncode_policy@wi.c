/*
 * XREFs of ?s_CalcHasHDRMonitors@Composition@@KA_NAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180161AFC
 * Callers:
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180161620 (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Composition::s_CalcHasHDRMonitors(__int64 *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // r14d
  char v4; // di
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, __int64 *); // rsi
  __int64 v7; // rcx
  unsigned int i; // esi
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, _QWORD, _QWORD); // r15
  _BYTE v12[80]; // [rsp+20h] [rbp-89h] BYREF
  int v13; // [rsp+70h] [rbp-39h]
  __int64 v14; // [rsp+78h] [rbp-31h]
  int v15; // [rsp+84h] [rbp-25h]
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp+17h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+D0h] [rbp+27h] BYREF

  v2 = 0LL;
  v17 = 0LL;
  v3 = 0;
  v4 = 1;
LABEL_2:
  v5 = *a1;
  v6 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*a1 + 96LL);
  v17 = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( v6(v5, v3, &v17) < 0 )
  {
    v4 = 0;
  }
  else
  {
    v7 = 0LL;
    v16 = 0LL;
    for ( i = 0; ; ++i )
    {
      v9 = v17;
      v10 = *(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 56LL);
      v16 = 0LL;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v10(v9, i, &v16) < 0 )
      {
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v16);
        ++v3;
        v2 = v17;
        goto LABEL_2;
      }
      v18 = 0LL;
      if ( (**v16)(v16, &GUID_068346e8_aaec_4b84_add7_137f513f77a1, &v18) >= 0
        && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 216LL))(v18, v12) >= 0
        && v14
        && v13
        && v15 == 12 )
      {
        break;
      }
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v18);
      v7 = (__int64)v16;
    }
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v18);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v16);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v17);
  return v4;
}
