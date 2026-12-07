/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHLoadLibraryFromItem
 */

__int64 __fastcall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  CManageLibraryTaskBase *v7; // rsi
  HWND DlgItem; // rdi
  int v9; // eax
  HWND v10; // rdi
  __int64 v11; // rdx
  _QWORD *v12; // r8
  LRESULT v13; // rax
  __int64 v14; // rdi
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int fuStyle; // [rsp+28h] [rbp-E0h]
  int v20[2]; // [rsp+38h] [rbp-D0h] BYREF
  CManageLibraryTaskBase *v21; // [rsp+40h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-C0h] BYREF
  struct IShellItemArray *v23; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v24[2]; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+78h] [rbp-90h] BYREF
  WCHAR cText[264]; // [rsp+88h] [rbp-80h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, &PerfTrack_LibraryLocation_AddedToLib_Start, a3, 1u, &v25);
    }
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&v20[1],
                          (unsigned int *)v20,
                          &v23);
    if ( ResultsFolderInfo >= 0 )
    {
      if ( (int)CSaveLocationsTask::s_CreateInstance(
                  *((ITEMIDLIST **)this + 53),
                  *((IUnknown **)this + 41),
                  5,
                  (volatile signed __int32 **)&v21) >= 0 )
      {
        v7 = v21;
        if ( *((_DWORD *)this + 249) )
        {
          *((_DWORD *)v21 + 14) |= 0x10u;
        }
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          v9 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          *((_DWORD *)v7 + 14) |= 4u;
          *((_DWORD *)v7 + 18) = v9;
        }
        v10 = GetDlgItem(*((HWND *)this + 53), 34668);
        if ( IsWindowEnabled(v10) )
        {
          v13 = SendMessageW(v10, 0x147u, 0LL, 0LL);
          v11 = v13;
          if ( (int)v13 > -1 )
          {
            v14 = 2LL * (int)v13;
            v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 40) + 104LL))(
                    *((_QWORD *)this + 40),
                    v24);
            v12 = &unk_180822F30;
            if ( v15 < 0 || !IsEqualGUID(v24, *((_QWORD **)&unk_180822F30 + v14 + 1)) )
            {
              _mm_lfence();
              v7 = v21;
              *(_OWORD *)((char *)v21 + 76) = *(_OWORD *)v12[v14 + 1];
              *((_DWORD *)v7 + 14) |= 2u;
            }
          }
        }
        if ( !*((_DWORD *)this + 248)
          || (ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v7, (struct IUnknown *)v23, v20[1], v20[0]),
              ResultsFolderInfo >= 0) )
        {
          if ( !*((_DWORD *)this + 247)
            || (v16 = CSaveLocationsTask::SetLibraryIcon(v7, (char *)this + 464, *((_DWORD *)this + 246)),
                *((_DWORD *)this + 247) = 0,
                ResultsFolderInfo = v16,
                v16 >= 0) )
          {
            ResultsFolderInfo = CManageLibraryTaskBase::RunTask(v7, v11, (__int64)v12);
            if ( ResultsFolderInfo >= 0 )
            {
              v17 = SHLoadLibraryFromItem(
                      *((_QWORD *)this + 41),
                      0,
                      (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                      &punk);
              ResultsFolderInfo = v17;
              if ( v17 < 0 )
              {
                if ( v17 == -2147023673
                  && (int)LoadCustomMessageForItem(
                            g_hinst,
                            *((struct IShellItem **)this + 41),
                            0,
                            0x8782u,
                            fuStyle,
                            cText) >= 0 )
                {
                  ShellMessageBoxW(g_hinst, *((HWND *)this + 53), cText, (LPCWSTR)0x8772, 0x30u);
                }
              }
              else
              {
                IUnknown_Set((IUnknown **)this + 40, punk);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                *((_DWORD *)this + 10) = 0;
                *((_DWORD *)this + 249) = 0;
                *((_DWORD *)this + 248) = 0;
                CManageLibraryLocationBase::_ReportSQMEvents(this);
                CLibraryPropHandler::_CalculateSize(this);
              }
            }
          }
        }
        CManageLibraryTaskBase::Release(v7);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &PerfTrack_LibraryLocation_AddedToLib_Stop, v6, 1u, &v26);
    }
  }
  return (unsigned int)ResultsFolderInfo;
}
