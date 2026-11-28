/*
 * XREFs of CreateUniqueName @ 0x1802EB090
 * Callers:
 *     ?RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180389E00 (-RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x18029B284 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x1802EAF34 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 *     SplitFileNameAndExtension @ 0x1802EB1E8 (SplitFileNameAndExtension.c)
 */

__int64 __fastcall CreateUniqueName(
        struct IShellItem *a1,
        unsigned __int16 *a2,
        __int64 a3,
        int a4,
        unsigned __int16 **a5)
{
  int v7; // ebx
  __int64 v8; // r9
  unsigned __int16 *v10; // [rsp+30h] [rbp-348h] BYREF
  __int64 v11; // [rsp+38h] [rbp-340h] BYREF
  unsigned __int16 v12[128]; // [rsp+40h] [rbp-338h] BYREF
  unsigned __int16 v13[264]; // [rsp+140h] [rbp-238h] BYREF

  *a5 = 0LL;
  LoadNameTemplate(a4, v12, 0x80u);
  v7 = SplitFileNameAndExtension(a2, (__int64)&v10);
  if ( v7 >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_Transfer,
           &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
           &v11) < 0 )
      return (unsigned int)DefaultFindUniqueName(v13, (char *)v10, v12, v8, a1, a5);
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, unsigned __int16 *, unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v11 + 48LL))(
           v11,
           v13,
           v10,
           v12,
           a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v7 == -2147467263 )
      return (unsigned int)DefaultFindUniqueName(v13, (char *)v10, v12, v8, a1, a5);
  }
  return (unsigned int)v7;
}
