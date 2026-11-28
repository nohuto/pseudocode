/*
 * XREFs of ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180374DE0
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x180376CA0 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802817DC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

char *__fastcall DebugStringPopupHwnd(_QWORD *a1)
{
  const void *v1; // rbx
  const void *v4; // [rsp+30h] [rbp+8h] BYREF
  const void *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  if ( *a1 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
    if ( *a1 )
    {
      if ( (*(int (__fastcall **)(_QWORD, GUID *, const void **))(*(_QWORD *)*a1 + 24LL))(
             *a1,
             &GUID_00000114_0000_0000_c000_000000000046,
             &v4) < 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
        v1 = v5;
        goto LABEL_8;
      }
      v1 = v4;
    }
    else
    {
      v4 = 0LL;
    }
    (*(void (__fastcall **)(const void *, const void **))(*(_QWORD *)v1 + 24LL))(v1, &v5);
    goto LABEL_7;
  }
LABEL_8:
  StringCchPrintfA(byte_180554EF0, 100LL, "%p", v1);
  return byte_180554EF0;
}
