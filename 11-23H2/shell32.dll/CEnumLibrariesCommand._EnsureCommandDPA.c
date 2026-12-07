/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     s_CreateCIncludeInLibraryCommand
 *     ShouldAllowLibraryEditing
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  int CIncludeInLibraryCommand; // ebx
  HDPA v3; // rax
  char v4; // di
  unsigned int v5; // esi
  char *v6; // r14
  int v7; // eax
  __int64 v8; // r8
  bool v9; // r14
  bool v10; // zf
  unsigned int i; // r15d
  struct _DPA *v12; // rcx
  unsigned int v13; // eax
  char *Ptr; // rax
  void *p; // [rsp+38h] [rbp-48h] BYREF
  PCNZWCH lpString2; // [rsp+40h] [rbp-40h] BYREF
  PCNZWCH lpString1; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem *v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  struct _GUID v22; // [rsp+68h] [rbp-18h] BYREF

  if ( !*((_QWORD *)this + 2) )
  {
    v3 = DPA_Create(10);
    *((_QWORD *)this + 2) = v3;
    if ( !v3 )
    {
      return (unsigned int)-2147024882;
    }
    ppv = 0LL;
    CIncludeInLibraryCommand = SHGetKnownFolderItem(
                                 &FOLDERID_UsersLibraries,
                                 KF_FLAG_DEFAULT,
                                 0LL,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
    if ( CIncludeInLibraryCommand >= 0 )
    {
      v20 = 0LL;
      CIncludeInLibraryCommand = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   0LL,
                                   &BHID_EnumItems,
                                   &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                                   &v20);
      if ( CIncludeInLibraryCommand >= 0 )
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v4 )
            {
              goto LABEL_38;
            }
            v19 = 0LL;
            v6 = 0LL;
            p = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem **))(*(_QWORD *)v20 + 24LL))(
                   v20,
                   1LL,
                   &v19);
            CIncludeInLibraryCommand = v7;
            if ( !v7 )
            {
              break;
            }
            if ( v7 == 1 )
            {
              CIncludeInLibraryCommand = s_CreateCIncludeInLibraryCommand(0LL, (CIncludeInLibraryCommand **)&p);
              if ( CIncludeInLibraryCommand >= 0 )
              {
                v4 = 1;
                v6 = (char *)p;
                goto LABEL_20;
              }
            }
            else if ( v7 >= 0 )
            {
              goto LABEL_20;
            }
LABEL_37:
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
            if ( CIncludeInLibraryCommand < 0 )
            {
              goto LABEL_38;
            }
          }
          v9 = (int)GetKnownFolderId(v19, &v22, v8) >= 0;
          if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
          {
            goto LABEL_37;
          }
          if ( v9 || v5 < 0x2D )
          {
            CIncludeInLibraryCommand = s_CreateCIncludeInLibraryCommand(v19, (CIncludeInLibraryCommand **)&p);
            if ( CIncludeInLibraryCommand >= 0 )
            {
              v10 = !v9;
              v6 = (char *)p;
              if ( v10 )
              {
                ++v5;
              }
LABEL_20:
              if ( v6 )
              {
                if ( v4 )
                {
                  CIncludeInLibraryCommand = -2147024882;
                  if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v6) != -1 )
                  {
                    CIncludeInLibraryCommand = 0;
                  }
                }
                else
                {
                  CIncludeInLibraryCommand = CIncludeInLibraryCommand::GetTitle(
                                               (CIncludeInLibraryCommand *)(v6 + 16),
                                               0LL,
                                               (unsigned __int16 **)&lpString1);
                  if ( CIncludeInLibraryCommand >= 0 )
                  {
                    for ( i = 0; ; ++i )
                    {
                      v12 = (struct _DPA *)*((_QWORD *)this + 2);
                      v13 = v12 ? *(_DWORD *)v12 : 0;
                      if ( i >= v13 )
                      {
                        break;
                      }
                      Ptr = (char *)DPA_GetPtr(v12, i);
                      CIncludeInLibraryCommand = CIncludeInLibraryCommand::GetTitle(
                                                   (CIncludeInLibraryCommand *)(Ptr + 16),
                                                   0LL,
                                                   (unsigned __int16 **)&lpString2);
                      if ( CIncludeInLibraryCommand < 0 )
                      {
                        goto LABEL_34;
                      }
                      if ( CompareStringW(0x400u, 9u, lpString1, -1, lpString2, -1) == 1 )
                      {
                        CoTaskMemFree((LPVOID)lpString2);
                        break;
                      }
                      CoTaskMemFree((LPVOID)lpString2);
                    }
                    CIncludeInLibraryCommand = -2147024882;
                    if ( DPA_InsertPtr(*((HDPA *)this + 2), i, v6) != -1 )
                    {
                      CIncludeInLibraryCommand = 0;
                    }
LABEL_34:
                    CoTaskMemFree((LPVOID)lpString1);
                  }
                }
              }
              goto LABEL_37;
            }
            goto LABEL_37;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
        }
      }
LABEL_38:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    return (unsigned int)CIncludeInLibraryCommand;
  }
  return 0;
}
