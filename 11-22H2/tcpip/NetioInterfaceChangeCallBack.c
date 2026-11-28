/*
 * XREFs of NetioInterfaceChangeCallBack @ 0x1C0097C60
 * Callers:
 *     <none>
 * Callees:
 *     ConvertInterfaceLuidToIndex @ 0x1C0097EE8 (ConvertInterfaceLuidToIndex.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_qDDD @ 0x1C01411BC (WPP_SF_qDDD.c)
 *     WPP_SF_qd @ 0x1C01469DC (WPP_SF_qd.c)
 */

__int64 __fastcall NetioInterfaceChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NET_LUID *v4; // rdi
  __int16 v8; // ax
  NET_LUID v10[22]; // [rsp+40h] [rbp-D8h] BYREF

  v4 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v4 = v10;
    memset(v10, 0, 0xA8uLL);
    v8 = *a1;
    v10[1] = (NET_LUID)(*(NET_LUID **)a2)->Value;
    LOWORD(v10[0].Value) = v8;
    ConvertInterfaceLuidToIndex(&v10[1], (PNET_IFINDEX)&v10[2]);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_3d50947c68a03e75665efdb6e124417d_Traceguids,
        *((_QWORD *)a1 + 1),
        a4,
        v10[2].Value,
        LOWORD(v10[0].Value));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      &WPP_3d50947c68a03e75665efdb6e124417d_Traceguids,
      *((_QWORD *)a1 + 1),
      *a1);
  }
  return (*((__int64 (__fastcall **)(_QWORD, NET_LUID *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v4, a4);
}
