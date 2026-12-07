/*
 * XREFs of ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 * Callers:
 *     ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CManageLibraryLocationBase::_OnOK(struct IShellItem **this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // edi
  IUnknown *v8; // rbx
  ITEMIDLIST *v9; // rax
  CManageLibraryTaskBase *Ptr; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  HWND v14; // rax
  unsigned int fuStyle; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  struct IShellItemArray *v19; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-B0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, &PerfTrack_LibraryLocation_AddedToLib_Start, a3, 1u, &v20);
    }
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          (CManageLibraryLocationBase *)this,
                          (unsigned int *)&v18,
                          (unsigned int *)&v17,
                          &v19);
    if ( ResultsFolderInfo >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IShellItem **))(*this)[15].lpVtbl)(this);
      v8 = (IUnknown *)this[41];
      v9 = (ITEMIDLIST *)((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
      if ( (int)CSaveLocationsTask::s_CreateInstance(v9, v8, v7, (volatile signed __int32 **)&v20) >= 0 )
      {
        Ptr = (CManageLibraryTaskBase *)v20.Ptr;
        ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(
                              (CSaveLocationsTask *)v20.Ptr,
                              (struct IUnknown *)v19,
                              v18,
                              v17);
        if ( ResultsFolderInfo >= 0 )
        {
          v13 = CManageLibraryTaskBase::RunTask(Ptr, v11, v12);
          ResultsFolderInfo = v13;
          if ( v13 < 0 )
          {
            if ( v13 == -2147023673 && (int)LoadCustomMessageForItem(g_hinst, this[41], 0, 0x8782u, fuStyle, cText) >= 0 )
            {
              v14 = (HWND)((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
              ShellMessageBoxW(g_hinst, v14, cText, (LPCWSTR)0x8772, 0x30u);
            }
          }
          else
          {
            *((_DWORD *)this + 10) = 0;
            CManageLibraryLocationBase::_ReportSQMEvents((CManageLibraryLocationBase *)this);
          }
        }
        CManageLibraryTaskBase::Release(Ptr);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v19->lpVtbl->Release)(v19);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &PerfTrack_LibraryLocation_AddedToLib_Stop, v6, 1u, &v20);
    }
  }
  return (unsigned int)ResultsFolderInfo;
}
