/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, int a2)
{
  unsigned int IsRestricted; // ebx
  int v5; // r8d
  int v6; // eax
  void *ppvOut; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-41h] BYREF
  struct IAssociationElement *v10; // [rsp+50h] [rbp-39h] BYREF
  int v11; // [rsp+58h] [rbp-31h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-29h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF

  if ( (*((_DWORD *)this + 45) & 0x200) != 0
    || (v9 = 78, CRegistryVerbArray::GetValue((HDSA *)this + 17, a2, 0LL, L"LegacyDisable", 0LL, sz, &v9) < 0)
    || (IsRestricted = 1, sz[0])
    && CLSIDFromString(sz, &pclsid) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 10),
         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (IsRestricted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !IsRestricted) )
  {
    if ( CRegistryVerbsContextMenu::_SupportsType((HDSA *)this, a2) )
    {
      IsRestricted = CRegistryVerbsContextMenu::_IsRestricted((HDSA *)this, a2);
      if ( !IsRestricted )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
        if ( (int)CRegistryVerbsContextMenu::_GetAssocObject(this, &v10) >= 0 )
        {
          ppvOut = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v10,
                      (__int64 *)&ppvOut) >= 0
            && (*(int (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pclsid) >= 0 )
          {
            v9 = 4;
            if ( CRegistryVerbArray::GetValue(
                   (HDSA *)this + 17,
                   a2,
                   0LL,
                   L"StorageProviderFlagsRequired",
                   0LL,
                   &v11,
                   &v9) < 0
              || (v5 = v11 & 0xFFF, v6 = (unsigned __int16)(LOWORD(pclsid.Data1) & v5),
                                    IsRestricted = v6 != v5,
                                    v6 == v5) )
            {
              if ( CRegistryVerbArray::GetValue((HDSA *)this + 17, a2, 0LL, L"OnlyShowForSyncRoot", 0LL, 0LL, 0LL) >= 0 )
              {
                IsRestricted = (pclsid.Data2 & 2) == 0;
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      }
    }
    else
    {
      return 1;
    }
  }
  return IsRestricted;
}
