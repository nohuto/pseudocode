/*
 * XREFs of ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1804AF6EC
 * Callers:
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5910 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800A0990 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800EAEE4 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_EnsureRealizedBatch(__int64 a1, HDPA *a2)
{
  int v4; // edi
  int v5; // ebp
  int v6; // ebx
  int v7; // esi
  PVOID Ptr; // r15
  HWND v9; // rcx
  HCURSOR v11[2]; // [rsp+20h] [rbp-58h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( *a2 )
  {
    v5 = *(_DWORD *)*a2;
    if ( v5 )
    {
      CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v11, *(struct IUnknown **)(a1 + 8));
      phwnd = 0LL;
      ppvOut = 0LL;
      IUnknown_QueryService(
        *(IUnknown **)(a1 + 8),
        (const GUID *const)&SID_STopLevelBrowser,
        &GUID_000214e2_0000_0000_c000_000000000046,
        &ppvOut);
      IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
      v6 = 0;
      v7 = 0;
      do
      {
        if ( v7 >= v5 )
          break;
        Ptr = DPA_GetPtr(*a2, v7);
        if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr) )
        {
          v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 64LL))(Ptr, 0LL, 0LL);
          if ( v4 >= 0 && ++v6 == 200 )
          {
            v6 = 0;
            v9 = phwnd;
            if ( !phwnd )
              v9 = *(HWND *)(a1 + 856);
            UpdateWindow(v9);
          }
        }
        ++v7;
      }
      while ( v4 >= 0 );
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
      CAutoWaitCursor::~CAutoWaitCursor(v11);
    }
  }
  return (unsigned int)v4;
}
