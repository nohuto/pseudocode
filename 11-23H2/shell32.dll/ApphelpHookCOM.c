/*
 * XREFs of ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?_CreateFromDllGetClassObject@@YAJP6AJAEBU_GUID@@0PEAPEAX@Z0PEAUIUnknown@@01@Z
 * Callees:
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ApphelpHookCOM(const struct _GUID *a1, const struct _GUID *a2, void **a3, __int64 a4)
{
  PSHIM_PROCESS_CONTEXT pShimData; // rbx
  void (__fastcall *v7)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, void **); // rbx
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  pShimData = NtCurrentPeb()->pShimData;
  if ( pShimData )
  {
    v7 = (void (__fastcall *)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, void **))*((_QWORD *)pShimData
                                                                                                 + 558);
    if ( v7 )
    {
      if ( (int)_GetServerInfo((char *)L"\\InProcServer32", a1, v8, a4, 0LL) >= 0 )
      {
        v7(v8, a1, 0LL, &GUID_00000001_0000_0000_c000_000000000046, a3);
      }
    }
  }
}
