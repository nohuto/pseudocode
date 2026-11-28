/*
 * XREFs of ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x1803475E0
 * Callers:
 *     ?_CreateFromDllGetClassObject@@YAJP6AJAEBU_GUID@@0PEAPEAX@Z0PEAUIUnknown@@01@Z @ 0x180347BA0 (-_CreateFromDllGetClassObject@@YAJP6AJAEBU_GUID@@0PEAPEAX@Z0PEAUIUnknown@@01@Z.c)
 * Callees:
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x18000D244 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ApphelpHookCOM(const struct _GUID *a1, const struct _GUID *a2, void **a3, __int64 a4)
{
  _QWORD *pShimData; // rbx
  void (__fastcall *v7)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, void **); // rbx
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  pShimData = NtCurrentPeb()->pShimData;
  if ( pShimData )
  {
    v7 = (void (__fastcall *)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, void **))pShimData[558];
    if ( v7 )
    {
      if ( (int)_GetServerInfo((char *)L"\\InProcServer32", a1, v8, a4, 0LL) >= 0 )
        v7(v8, a1, 0LL, &GUID_00000001_0000_0000_c000_000000000046, a3);
    }
  }
}
