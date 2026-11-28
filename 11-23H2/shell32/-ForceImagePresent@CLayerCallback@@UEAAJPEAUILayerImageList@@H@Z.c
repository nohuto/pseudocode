/*
 * XREFs of ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x180067BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18002F4E0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayerCallback::ForceImagePresent(CIconCache **this, struct ILayerImageList *a2, unsigned int a3)
{
  unsigned int v6; // esi
  unsigned int v7; // edi
  int v8; // ebx
  __int64 v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // rax
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // rax
  unsigned int StockImageIndex; // eax
  unsigned int v15; // ebp
  unsigned int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF

  v6 = -1;
  v7 = -1;
  v17 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         0LL,
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v17);
  if ( v8 >= 0 )
  {
    if ( *(int *)Global_WindowsStorage_ccIcon() <= 16
      || (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 296LL))(v17, a3, 0LL) < 0 )
    {
      v18 = 0LL;
      v8 = (*(__int64 (__fastcall **)(struct ILayerImageList *, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             1LL,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             &v18);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 296LL))(v18, a3, 0LL);
        if ( v8 >= 0 )
        {
          StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
          v15 = StockImageIndex;
          if ( StockImageIndex == -1 )
          {
            v8 = -2147467259;
          }
          else
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 296LL))(
                   v17,
                   StockImageIndex,
                   0LL);
            if ( v8 >= 0 )
            {
              v6 = v15;
              v7 = a3;
            }
          }
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
      if ( v8 < 0 )
      {
        if ( !v17 )
          goto LABEL_8;
        v16 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        v6 = v16;
        if ( v16 == -1 )
        {
          v8 = -2147467259;
          goto LABEL_8;
        }
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 296LL))(v17, v16, 0LL);
        if ( v8 < 0 )
          goto LABEL_8;
      }
    }
    else
    {
      v6 = a3;
    }
    v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
    EnterCriticalSection(v10);
    if ( this[2] == g_pIconCache )
      v8 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(
             a2,
             a3,
             v6,
             v7);
    else
      v8 = -2147467259;
    v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11);
    LeaveCriticalSection(v12);
  }
LABEL_8:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
  return (unsigned int)v8;
}
