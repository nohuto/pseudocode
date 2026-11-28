/*
 * XREFs of ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x18045D220
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804625AC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GenerateImage(struct IShellItem *a1, const struct tagSIZE *a2, struct ISharedBitmap **a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( a1 )
  {
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct ISharedBitmap **))(*(_QWORD *)v7 + 32LL))(
             v7,
             *a2,
             24LL,
             a3);
      if ( v5 < 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct ISharedBitmap **))(*(_QWORD *)v7 + 32LL))(
               v7,
               *a2,
               4LL,
               a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v5;
}
