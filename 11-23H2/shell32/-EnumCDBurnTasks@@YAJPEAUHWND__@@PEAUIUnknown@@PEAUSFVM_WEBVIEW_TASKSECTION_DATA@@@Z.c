/*
 * XREFs of ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1805C4A64
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18056EE2C (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ILCreateFromPathEx @ 0x1801AB218 (ILCreateFromPathEx.c)
 *     SHGetNameFromIDList @ 0x1802B9CA0 (SHGetNameFromIDList.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EAFA8 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1805C4CA0 (-Release@CCDBurnTaskInfo@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnumCDBurnTasks(HWND a1, struct IUnknown *a2, struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  HRESULT IEnumUICommandWithArray; // ebx
  int DriveNumberW; // r14d
  __int64 v8; // rdx
  LPVOID v9; // rdi
  const struct _ITEMIDLIST_RELATIVE *v10; // rcx
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  PWSTR ppszName; // [rsp+50h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+68h] [rbp-18h] BYREF

  *(_OWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  *((_DWORD *)a3 + 4) = 1;
  IEnumUICommandWithArray = IUnknown_QueryService(
                              a2,
                              &IID_IFolderView,
                              &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                              &ppvOut);
  if ( IEnumUICommandWithArray >= 0 )
  {
    IEnumUICommandWithArray = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( IEnumUICommandWithArray >= 0 )
    {
      IEnumUICommandWithArray = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName);
      if ( IEnumUICommandWithArray >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(ppszName);
        PathBuildRootW(&pszRoot, DriveNumberW);
        if ( (int)ILCreateFromPathEx(&pszRoot, v8, 2u, (LPITEMIDLIST *)&pv, 0LL) >= 0 )
        {
          v9 = operator new(0x28uLL);
          if ( v9 )
          {
            v10 = (const struct _ITEMIDLIST_RELATIVE *)pv;
            *(_QWORD *)v9 = &CCDBurnTaskInfo::`vftable';
            *((_QWORD *)v9 + 1) = a1;
            *((_QWORD *)v9 + 3) = a2;
            *((_DWORD *)v9 + 8) = DriveNumberW;
            *((_DWORD *)v9 + 9) = 1;
            SHILClone(v10, (struct _ITEMIDLIST_RELATIVE **)v9 + 2);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 3) + 8LL))(*((_QWORD *)v9 + 3));
          }
          else
          {
            v9 = 0LL;
          }
          IEnumUICommandWithArray = v9 == 0LL ? 0x8007000E : 0;
          if ( v9 )
          {
            IEnumUICommandWithArray = Create_IEnumUICommandWithArray(
                                        (struct IUnknown *)v9,
                                        (const struct tagWVTASKITEM *)&off_1807013A0,
                                        2u,
                                        0LL,
                                        0,
                                        &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                        (void **)a3);
            CCDBurnTaskInfo::Release((CCDBurnTaskInfo *)v9);
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)IEnumUICommandWithArray;
}
