/*
 * XREFs of ?SetWasAppUnpinnedFromTaskBar@ContentManagementService@ContentManagement@@UEAAJPEAUHSTRING__@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLocalTilePropertiesForApp@ContentManagementService@ContentManagement@@AEAAJPEAUHSTRING__@@PEAPEAUICDSLocalTileProperties@CDSProperties@Shell@WindowsInternal@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::ContentManagementService::SetWasAppUnpinnedFromTaskBar(
        ContentManagement::ContentManagementService *this,
        HSTRING a2,
        char a3)
{
  ContentManagement::ContentManagementService *v5; // rbx
  __int64 v6; // rdx
  int LocalTilePropertiesForApp; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING_HEADER v11; // [rsp+30h] [rbp+8h] BYREF

  v11.Reserved.Reserved1 = 0LL;
  v5 = (ContentManagement::ContentManagementService *)((char *)this - 96);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  LocalTilePropertiesForApp = ContentManagement::ContentManagementService::GetLocalTilePropertiesForApp(
                                v5,
                                a2,
                                (struct WindowsInternal::Shell::CDSProperties::ICDSLocalTileProperties **)&v11);
  if ( LocalTilePropertiesForApp >= 0 )
  {
    LOBYTE(v6) = a3;
    v8 = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)v11.Reserved.Reserved1 + 88LL))(
           v11.Reserved.Reserved1,
           v6);
    LocalTilePropertiesForApp = v8;
    if ( v8 >= 0 )
    {
      LocalTilePropertiesForApp = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        983LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  return (unsigned int)LocalTilePropertiesForApp;
}
