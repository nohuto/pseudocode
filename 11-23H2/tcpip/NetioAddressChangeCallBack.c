/*
 * XREFs of NetioAddressChangeCallBack @ 0x1C00984B0
 * Callers:
 *     <none>
 * Callees:
 *     FillAddressEntry @ 0x1C00985C0 (FillAddressEntry.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 *     WPP_SF_qDD_IPV4_ @ 0x1C01C96BC (WPP_SF_qDD_IPV4_.c)
 *     WPP_SF_qDD_IPV6_ @ 0x1C01C9734 (WPP_SF_qDD_IPV6_.c)
 */

__int64 __fastcall NetioAddressChangeCallBack(unsigned __int16 *a1, __int64 *a2, __int64 a3, unsigned int a4)
{
  _DWORD *v4; // rbp
  __int64 v8; // rsi
  int v9; // edx
  int v10; // r8d
  _DWORD v12[20]; // [rsp+40h] [rbp-78h] BYREF

  v4 = 0LL;
  if ( *((_DWORD *)a2 + 2) )
  {
    memset(v12, 0, 0x4CuLL);
    v8 = *a2;
    v4 = v12;
    FillAddressEntry(*a1, *((unsigned int *)a1 + 1), v12, v8, 0LL, 0LL, 0LL);
    if ( *a1 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
      {
        WPP_SF_qDD_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v10, *((_QWORD *)a1 + 1), a4, v12[10], v8 + 8);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
    {
      WPP_SF_qDD_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v10, *((_QWORD *)a1 + 1), a4, v12[10], v8 + 8);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_3a1b2802065235dbc001c78fe9cc513b_Traceguids,
      *((_QWORD *)a1 + 1),
      *a1);
  }
  return (*((__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v4, a4);
}
