/*
 * XREFs of ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18007934C
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180079150 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x1800D18D0 (DSA_GetItem.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CBrowserProgressAggregator::_UpdateInfoBars(__int64 a1, HDSA *a2, HDPA *a3)
{
  HRESULT result; // eax
  int v6; // ebx
  int v7; // ebp
  int v8; // edi
  int v9; // esi
  int i; // ebp
  PVOID v11; // rdi
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  _BYTE pitem[16]; // [rsp+28h] [rbp-40h] BYREF

  result = IUnknown_QueryService(
             *(IUnknown **)(a1 + 136),
             &IID_IInfoBarHost,
             &GUID_e38fe0f3_3db0_47ee_a314_25cf7f4bf521,
             &ppvOut);
  if ( result >= 0 )
  {
    v6 = 0;
    if ( *a2 )
      v7 = *(_DWORD *)*a2;
    else
      v7 = 0;
    v8 = 0;
    while ( v8 < v7 )
    {
      v6 = -2147467259;
      if ( DSA_GetItem(*a2, 0, pitem) )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, pitem);
        if ( v6 >= 0 )
        {
          if ( !DSA_DeleteItem(*a2, 0) )
          {
            v6 = -2147467259;
            break;
          }
          v6 = 0;
        }
      }
      ++v8;
      if ( v6 < 0 )
        break;
    }
    if ( *a3 )
      v9 = *(_DWORD *)*a3;
    else
      v9 = 0;
    for ( i = 0; v6 >= 0 && i < v9; ++i )
    {
      v11 = DPA_DeletePtr(*a3, 0);
      v6 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v11);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
