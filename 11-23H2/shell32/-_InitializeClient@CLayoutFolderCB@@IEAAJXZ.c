/*
 * XREFs of ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x1803F0300
 * Callers:
 *     ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z @ 0x1803EE440 (-RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800991A4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutFolderCB::_InitializeClient(CLayoutFolderCB *this)
{
  int v2; // ebx
  LPVOID v4; // [rsp+40h] [rbp-18h] BYREF

  v2 = -2147467263;
  if ( !IsEqualGUID(&GUID_NULL, (const GUID *)((char *)this + 88)) )
  {
    v2 = _SHCoCreateInstance(
           (struct _GUID *)((char *)this + 88),
           0LL,
           0x401u,
           1,
           2u,
           &GUID_05b2f74e_2712_46ba_bca3_f65a46bf0e00,
           &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
             v4,
             *((_QWORD *)this + 6),
             *((_QWORD *)this + 13));
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v2;
}
