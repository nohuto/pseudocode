/*
 * XREFs of ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x1802BA484
 * Callers:
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x1802BA388 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802BC0CC (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncCommandState::_GetSyncStateOfMultiLocations(
        CSyncCommandState *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int i; // ebx
  int v9; // [rsp+20h] [rbp-20h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v10; // [rsp+24h] [rbp-1Ch] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v11; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v12; // [rsp+30h] [rbp-10h] BYREF

  for ( i = 0; i < a3; ++i )
  {
    v12 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
           a2,
           i,
           &v12) >= 0 )
    {
      v9 = 0;
      if ( (int)_QueryConnectionAndDisplayStateFromItem(v12, &v10, &v11, &v9) >= 0 )
      {
        if ( v9 )
        {
          if ( v10 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
          {
            if ( v11 != OFFLINEFILES_OFFLINE_REASON_CONNECTION_ERROR )
              goto LABEL_7;
          }
          else if ( ((v10 - 2) & 0xFFFFFFFD) == 0 )
          {
LABEL_7:
            *a4 = 0;
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
            return 0LL;
          }
        }
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  }
  return 0LL;
}
