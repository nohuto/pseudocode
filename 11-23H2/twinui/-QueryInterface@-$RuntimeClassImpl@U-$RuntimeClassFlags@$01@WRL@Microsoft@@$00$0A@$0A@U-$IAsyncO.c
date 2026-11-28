/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180071FA0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8700 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800E8700.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r11
  const GUID *v7; // rcx

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else if ( *(_DWORD *)v5 == -1039072658
         && *(_DWORD *)(v5 + 4) == *(_DWORD *)&GUID_c211026e_9e63_5452_ba54_3a07d6a96874.Data2
         && *(_DWORD *)(v5 + 8) == *(_DWORD *)GUID_c211026e_9e63_5452_ba54_3a07d6a96874.Data4
         && *(_DWORD *)(v5 + 12) == *(_DWORD *)&GUID_c211026e_9e63_5452_ba54_3a07d6a96874.Data4[4]
         || InlineIsEqualGUID((const GUID *)v5, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
         || InlineIsEqualGUID(v7, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *v4 = v6;
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
