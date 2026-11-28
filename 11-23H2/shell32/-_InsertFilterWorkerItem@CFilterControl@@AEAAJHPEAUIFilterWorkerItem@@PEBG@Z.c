/*
 * XREFs of ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x18028AC64
 * Callers:
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x18028ABBC (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x18028B118 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18002F4E0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_InsertFilterWorkerItem(
        CFilterControl *this,
        int a2,
        struct IFilterWorkerItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // rsi
  LPVOID v7; // r14
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h] BYREF
  _DWORD v14[6]; // [rsp+40h] [rbp-39h] BYREF
  LPVOID v15; // [rsp+58h] [rbp-21h]
  int StockImageIndex; // [rsp+64h] [rbp-15h]
  __int64 v17; // [rsp+68h] [rbp-11h]
  int v18; // [rsp+A0h] [rbp+27h] BYREF
  _BYTE v19[4]; // [rsp+A4h] [rbp+2Bh] BYREF

  v5 = a2;
  (*(void (__fastcall **)(struct IFilterWorkerItem *, int *))(*(_QWORD *)a3 + 32LL))(a3, &v18);
  (*(void (__fastcall **)(struct IFilterWorkerItem *, _BYTE *))(*(_QWORD *)a3 + 48LL))(a3, v19);
  if ( v18 || (v19[0] & 2) != 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v12) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &pv) >= 0 )
        v7 = pv;
      (*(void (**)(void))(*(_QWORD *)v12 + 16LL))();
      if ( v7 )
      {
        memset_0(v14, 0, 0x58uLL);
        v8 = (*((_BYTE *)this + 40) & 0x20) == 0;
        v14[0] = 15;
        v14[1] = v5;
        if ( v8 )
          StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
        else
          StockImageIndex = -1;
        v9 = *(_QWORD *)a3;
        v15 = v7;
        v14[4] = 2;
        (*(void (__fastcall **)(struct IFilterWorkerItem *, __int64 *))(v9 + 40))(a3, &v12);
        v10 = *((_QWORD *)this + 8);
        v14[3] = v12 & 2;
        v17 = v5;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v10 + 32LL))(v10, 1LL, 0LL, v14);
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
