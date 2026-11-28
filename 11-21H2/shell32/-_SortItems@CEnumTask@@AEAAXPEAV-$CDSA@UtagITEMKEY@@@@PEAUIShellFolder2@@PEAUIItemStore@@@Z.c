/*
 * XREFs of ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804E6988
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1804E5A80 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1804E5EA8 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x1804E61C0 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     DSA_Sort @ 0x180071E04 (DSA_Sort.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804E0338 (--0-$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1DefView_Sort@FileExplorerTelemetry@@QEAA@XZ @ 0x1804E0980 (--1DefView_Sort@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x1804E39A4 (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z.c)
 *     ?Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z @ 0x1804E3D54 (-Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEnumTask::_SortItems(__int64 a1, HDSA *a2, struct IUnknown *a3, LPARAM a4)
{
  unsigned int v6; // ebx
  BOOL v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  LPARAM lParam[6]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v11[40]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  lParam[0] = (LPARAM)a3;
  lParam[1] = a4;
  lParam[2] = a4;
  lParam[3] = *(_QWORD *)(a1 + 160);
  lParam[4] = a1 + 16;
  if ( *a2 )
    v6 = *(_DWORD *)*a2;
  else
    v6 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(a1, &Shell32_DefView_Initial_Sort_Start, v6);
  wil::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"DefView_Sort");
  v11[0] = &FileExplorerTelemetry::DefView_Sort::`vftable';
  FileExplorerTelemetry::DefView_Sort::StartActivity((FileExplorerTelemetry::DefView_Sort *)v11, a3, v6);
  if ( *a2 )
    v7 = DSA_Sort(*a2, (PFNDACOMPARE)DVCompareColumns, (LPARAM)lParam);
  else
    v7 = 0;
  FileExplorerTelemetry::DefView_Sort::Stop((FileExplorerTelemetry::DefView_Sort *)v11, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DefView_Initial_Sort_Stop, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  FileExplorerTelemetry::DefView_Sort::~DefView_Sort((FileExplorerTelemetry::DefView_Sort *)v11);
}
