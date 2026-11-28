/*
 * XREFs of ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x1801603D0
 * Callers:
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180148E2C (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     ?GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801601F0 (-GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x180147DD8 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetSourceType(__int64 a1)
{
  __int64 result; // rax
  __int64 *ppv; // rax
  const unsigned __int16 *v4; // rdx
  PWSTR v5; // rax
  int v6; // ecx
  __int64 v7; // rcx
  PWSTR ppszName; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp+30h] BYREF

  result = *(unsigned int *)(a1 + 232);
  if ( !(_DWORD)result )
  {
    *(_DWORD *)(a1 + 232) = 1;
    v9 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v9);
    if ( SHBindToFolderIDListParentEx(
           0LL,
           *(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 224) + 8LL),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)ppv,
           &ppidlLast) >= 0 )
    {
      LODWORD(ppszName) = 0x1000000;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, PWSTR *))(*(_QWORD *)v9 + 72LL))(
             v9,
             1LL,
             &ppidlLast,
             &ppszName) >= 0 )
      {
        ppszName = 0LL;
        if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 224) + 8LL), SIGDN_FILESYSPATH, &ppszName) >= 0 )
        {
          v5 = ppszName;
          if ( ppszName && *ppszName )
          {
            v6 = SystemSettings::Personalization::IsCloudBrandNameFolder(ppszName, v4) + 1;
            v5 = ppszName;
          }
          else
          {
            v6 = 3;
          }
          *(_DWORD *)(a1 + 232) = v6;
          CoTaskMemFree(v5);
        }
      }
    }
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return *(unsigned int *)(a1 + 232);
  }
  return result;
}
