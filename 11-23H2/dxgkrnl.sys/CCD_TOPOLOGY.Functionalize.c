/*
 * XREFs of ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callers:
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     DxgkFunctionalizePathsModality
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 *     ?CopyTopology@CCD_TOPOLOGY@@AEAAJPEBV1@@Z
 *     ?DxgIsRemoteSession@@YAHXZ
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     ?RemoveAllNonDesktopPaths@CCD_TOPOLOGY@@QEAAJPEAE@Z
 */

__int64 __fastcall CCD_TOPOLOGY::Functionalize(CCD_TOPOLOGY *this, int a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int active; // eax
  __int64 v10; // rdi
  unsigned __int16 v12; // cx
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  int v15; // eax
  __int64 v16; // rax
  __int16 v17; // dx
  __int16 v18; // cx
  int v19; // eax
  _BYTE v20[64]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v21; // [rsp+60h] [rbp-48h]
  unsigned __int8 v22; // [rsp+C8h] [rbp+20h] BYREF

  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v20, 8u, 0);
  v8 = 0;
  if ( (unsigned int)DxgIsRemoteSession(v7, v6) || (*((_DWORD *)this + 21) & 1) != 0 )
  {
    goto LABEL_5;
  }
  active = CCD_TOPOLOGY::AddActiveNonDesktopPathsToTopology(this, (struct CCD_TOPOLOGY *)v20, a3);
  v10 = active;
  if ( active < 0 )
  {
    goto LABEL_28;
  }
  if ( active == 255 )
  {
LABEL_5:
    LODWORD(v10) = CCD_TOPOLOGY::FunctionalizeWorker(this, a2, a3);
LABEL_6:
    v8 = v10;
    goto LABEL_7;
  }
  if ( v21 )
  {
    v12 = *(_WORD *)(v21 + 20);
  }
  else
  {
    v12 = 0;
  }
  v13 = *((_QWORD *)this + 8);
  if ( v13 )
  {
    v14 = *(_WORD *)(v13 + 20);
  }
  else
  {
    v14 = 0;
  }
  if ( v12 <= v14 )
  {
    WdLogSingleEntry0(1LL);
  }
  v15 = CCD_TOPOLOGY::FunctionalizeWorker((CCD_TOPOLOGY *)v20, a2, a3);
  v10 = v15;
  if ( v15 < 0 )
  {
    goto LABEL_28;
  }
  v22 = 0;
  CCD_TOPOLOGY::RemoveAllNonDesktopPaths((CCD_TOPOLOGY *)v20, &v22);
  if ( !v22 )
  {
    WdLogSingleEntry0(1LL);
  }
  v16 = *((_QWORD *)this + 8);
  v17 = v16 ? *(_WORD *)(v16 + 20) : 0;
  v18 = v21 ? *(_WORD *)(v21 + 20) : 0;
  if ( v17 != v18 )
  {
    WdLogSingleEntry0(1LL);
  }
  v19 = CCD_TOPOLOGY::CopyTopology(this, (const struct CCD_TOPOLOGY *)v20);
  v10 = v19;
  if ( v19 < 0 )
  {
LABEL_28:
    WdLogSingleEntry1(2LL, v10);
    goto LABEL_6;
  }
LABEL_7:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v20);
  return v8;
}
