/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ??0CPCSettingsEnum@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     GetSettingsEnvironmentInstance
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
        CPCSettingsEnum **a1,
        int *a2,
        char *a3,
        _DWORD *a4)
{
  CPCSettingsEnum *v8; // rax
  CPCSettingsEnum *v10; // rdi
  char v11; // r8
  int v12; // ecx
  CPCSettingsEnum *v13; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CPCSettingsEnum *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v8;
  if ( v8 )
  {
    v10 = CPCSettingsEnum::CPCSettingsEnum(v8);
    v13 = v10;
    v11 = *a3;
    v12 = *a2;
    *((_DWORD *)v10 + 16) = *a4;
    *((_DWORD *)v10 + 15) = v12;
    *((_BYTE *)v10 + 68) = v11;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v10 + 9);
    GetSettingsEnvironmentInstance((_QWORD *)v10 + 9);
    if ( v10 )
    {
      (*(void (__fastcall **)(CPCSettingsEnum *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    *a1 = v10;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v13);
    return 2147942414LL;
  }
}
