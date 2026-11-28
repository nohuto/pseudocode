/*
 * XREFs of ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x180247C80
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180249100 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x180249394 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CFilterControl::SetFilterCollection(__int64 a1, unsigned int a2, IUnknown *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 156) = 1;
  if ( (a2 & 1) != 0 && a3 )
  {
    CFilterControl::_MergeFilterCollection((CFilterControl *)a1, a3);
  }
  else
  {
    IUnknown_Set((IUnknown **)(a1 + 136), a3);
    if ( *(_QWORD *)(a1 + 64) )
    {
      CFilterControl::_InsertFilters((CFilterControl *)a1, (a2 >> 1) & 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v5,
          &FilterControl_PopulateFilters_Stop,
          v6,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return 0LL;
}
