/*
 * XREFs of ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x1801A9F42
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18006C140 (-GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRibbonDeleteCommand::_CanRecycle(void **this, struct IShellItemArray *a2)
{
  int Instance; // ebx
  unsigned int i; // esi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, __int64, LPVOID *); // rdi
  unsigned int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF

  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9);
  if ( Instance >= 0 )
  {
    Instance = 1;
    if ( v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( Instance != 1 )
          break;
        v10 = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(
                     a2,
                     i,
                     &v10);
        if ( Instance >= 0 )
        {
          pv = 0LL;
          v6 = v10;
          v7 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v10 + 40LL);
          CoTaskMemFree(0LL);
          if ( v7(v6, 2147844096LL, &pv) < 0 )
          {
            v13 = 0LL;
            Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v13);
            if ( Instance >= 0 )
            {
              v12 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                     v13,
                     0LL,
                     &BHID_Transfer,
                     &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
                     &v12) < 0 )
              {
                Instance = 1;
              }
              else
              {
                Instance = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, v10, v11);
                if ( Instance >= 0 && (v11[0] & 4) != 0 )
                  Instance = 0;
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
          }
          else
          {
            Instance = 0;
            if ( !this[5] )
              Instance = SHCoCreateInstance(
                           0LL,
                           &CLSID_RecycleBinManager,
                           0LL,
                           &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                           this + 5);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)this[5] + 128LL))(this[5], pv) != 0;
          }
          CoTaskMemFree(pv);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
      }
    }
  }
  return (unsigned int)Instance;
}
