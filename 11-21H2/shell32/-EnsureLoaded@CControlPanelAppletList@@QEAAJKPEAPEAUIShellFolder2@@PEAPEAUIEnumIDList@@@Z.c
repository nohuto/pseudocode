/*
 * XREFs of ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800FCF78
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800FD08C (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803F9458 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800ED1D0 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800F8FF8 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800F969C (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1800FCF30 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800FD05C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x1800FD24C (--$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelAppletList::EnsureLoaded(
        CControlPanelItemListBase *lParam,
        unsigned int a2,
        LPVOID *a3,
        struct IEnumIDList **a4)
{
  __int64 v8; // rcx
  signed int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // edi
  int v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-58h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v9 = CControlPanelItemListBase::EnsureLoaded(lParam);
  if ( v9 >= 0 && !*((_QWORD *)lParam + 4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v8,
        &Shell32_ControlPanel_LoadApplets_Start,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v14);
    v11 = 0;
    while ( v9 >= 0 )
    {
      v12 = CDSA_Base<unsigned long>::Create((char *)lParam + 8 * (int)v11++ + 32, 5LL);
      v9 = v12 == 0 ? 0x8007000E : 0;
      if ( v11 >= 0xC )
      {
        if ( v12 )
        {
          v9 = CPL_EnumObjects(a2, a3, a4);
          if ( !v9 )
          {
            v9 = CControlPanelAppletList::_AddAppletsToCategories((LPARAM)lParam, (struct IShellFolder2 *)*a3, *a4, 0);
            if ( v9 < 0 )
            {
              SafeRelease<IShellFolder2>((__int64 *)a3);
              SafeRelease<IEnumIDList>(a4);
            }
          }
        }
        break;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v8,
        &Shell32_ControlPanel_LoadApplets_Stop,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v14);
  }
  return (unsigned int)v9;
}
