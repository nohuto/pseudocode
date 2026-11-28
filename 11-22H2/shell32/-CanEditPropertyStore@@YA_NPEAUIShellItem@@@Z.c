/*
 * XREFs of ?CanEditPropertyStore@@YA_NPEAUIShellItem@@@Z @ 0x18051049C
 * Callers:
 *     ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z @ 0x18051257C (-_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CanEditPropertyStore(struct IShellItem *a1)
{
  int v1; // eax
  char v2; // cl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 0x40000LL, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return (v4 & 0x40000) == 0;
  return v2;
}
