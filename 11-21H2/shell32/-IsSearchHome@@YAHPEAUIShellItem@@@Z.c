/*
 * XREFs of ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x18022B4F0
 * Callers:
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x18023F298 (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x180596988 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSearchHome(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    if ( (int)IUnknown_GetClassID(v4, v5) >= 0 )
    {
      v2 = *(_QWORD *)&GUID_9343812e_1c37_4a49_a12e_4b2d810d956b.Data1 - v5[0];
      if ( *(_QWORD *)&GUID_9343812e_1c37_4a49_a12e_4b2d810d956b.Data1 == v5[0] )
        v2 = *(_QWORD *)GUID_9343812e_1c37_4a49_a12e_4b2d810d956b.Data4 - v5[1];
      if ( !v2 )
        v1 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
