/*
 * XREFs of ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062C62C
 * Callers:
 *     ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180536F50 (-OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1805370A0 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180629274 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x18062AB3C (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062CD44 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180632DEC (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180632E2C (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x180632FDC (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x180633C10 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_OnOK(struct IShellItem **this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  struct IShellItem *v8; // rbx
  __int64 v9; // rax
  CManageLibraryTaskBase *v10; // rbx
  int v11; // eax
  HWND v12; // rax
  unsigned int fuStyle; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  struct IShellItemArray *v17; // [rsp+38h] [rbp-C8h] BYREF
  CManageLibraryTaskBase *v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-B0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &PerfTrack_LibraryLocation_AddedToLib_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v18);
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          (CManageLibraryLocationBase *)this,
                          (unsigned int *)&v16,
                          (unsigned int *)&v15,
                          &v17);
    if ( ResultsFolderInfo >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IShellItem **))(*this)[15].lpVtbl)(this);
      v8 = this[41];
      v9 = ((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
      if ( (int)CSaveLocationsTask::s_CreateInstance(v9, v8, v7, v18) >= 0 )
      {
        v10 = v18[0];
        ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v18[0], v17, v16, v15);
        if ( ResultsFolderInfo >= 0 )
        {
          v11 = CManageLibraryTaskBase::RunTask(v10);
          ResultsFolderInfo = v11;
          if ( v11 < 0 )
          {
            if ( v11 == -2147023673 && (int)LoadCustomMessageForItem(g_hinst, this[41], 0, 0x8782u, fuStyle, cText) >= 0 )
            {
              v12 = (HWND)((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
              ShellMessageBoxW(g_hinst, v12, cText, (LPCWSTR)0x8772, 0x30u);
            }
          }
          else
          {
            *((_DWORD *)this + 10) = 0;
            CManageLibraryLocationBase::_ReportSQMEvents((CManageLibraryLocationBase *)this);
          }
        }
        CManageLibraryTaskBase::Release(v10);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v17->lpVtbl->Release)(v17);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        &PerfTrack_LibraryLocation_AddedToLib_Stop,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v18);
  }
  return (unsigned int)ResultsFolderInfo;
}
