/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___ @ 0x1803532C4
 * Callers:
 *     CRawInputProvider::_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___ @ 0x180353238 (CRawInputProvider--_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180352FAC (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v5 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a3 + 8),
                &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
        v5,
        ***(_QWORD ***)(a1 + 8),
        **(unsigned int **)(*(_QWORD *)(a1 + 8) + 8LL),
        **(_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
  }
  return 1LL;
}
