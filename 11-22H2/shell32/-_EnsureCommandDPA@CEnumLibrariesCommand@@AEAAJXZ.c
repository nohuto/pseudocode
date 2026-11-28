/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18062040C
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180620070 (-Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18030BE44 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18061F6A0 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     s_CreateCIncludeInLibraryCommand @ 0x1806208B8 (s_CreateCIncludeInLibraryCommand.c)
 *     ShouldAllowLibraryEditing @ 0x180631808 (ShouldAllowLibraryEditing.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  HRESULT CIncludeInLibraryCommand; // ebx
  HDPA v3; // rax
  bool v4; // di
  unsigned int v5; // esi
  HRESULT v6; // eax
  __int64 v7; // r8
  bool v8; // r14
  struct IShellItem *v10; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  struct _GUID v13; // [rsp+68h] [rbp-18h] BYREF

  if ( !*((_QWORD *)this + 2) )
  {
    v3 = DPA_Create(10);
    *((_QWORD *)this + 2) = v3;
    if ( !v3 )
      return (unsigned int)-2147024882;
    ppv = 0LL;
    CIncludeInLibraryCommand = SHGetKnownFolderItem(
                                 &FOLDERID_UsersLibraries,
                                 KF_FLAG_DEFAULT,
                                 0LL,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
    if ( CIncludeInLibraryCommand >= 0 )
    {
      v11 = 0LL;
      CIncludeInLibraryCommand = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   0LL,
                                   &BHID_EnumItems,
                                   &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                                   &v11);
      if ( CIncludeInLibraryCommand >= 0 )
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v4 )
              goto LABEL_19;
            v10 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem **))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   1LL,
                   &v10);
            CIncludeInLibraryCommand = v6;
            if ( v6 )
            {
              if ( v6 == 1 )
              {
                CIncludeInLibraryCommand = s_CreateCIncludeInLibraryCommand(0LL);
                v4 = CIncludeInLibraryCommand >= 0;
              }
              goto LABEL_18;
            }
            v8 = (int)GetKnownFolderId(v10, &v13, v7) >= 0;
            if ( (unsigned int)ShouldAllowLibraryEditing(v10) )
              break;
LABEL_18:
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
            if ( CIncludeInLibraryCommand < 0 )
              goto LABEL_19;
          }
          if ( v8 || v5 < 0x2D )
          {
            CIncludeInLibraryCommand = s_CreateCIncludeInLibraryCommand(v10);
            if ( CIncludeInLibraryCommand >= 0 && !v8 )
              ++v5;
            goto LABEL_18;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
        }
      }
LABEL_19:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    return (unsigned int)CIncludeInLibraryCommand;
  }
  return 0;
}
