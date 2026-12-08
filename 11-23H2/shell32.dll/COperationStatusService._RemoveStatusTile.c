/*
 * XREFs of ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::_RemoveStatusTile(COperationStatusService *this, int a2)
{
  char v4; // r14
  __int64 v5; // rax
  int v6; // esi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  struct IOperationStatusTilePriv *v10; // rbx
  HWND HWND; // rax
  struct IOperationStatusTilePriv *v13; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)this + 19);
  v6 = 0;
  if ( !v5 )
  {
    v6 = -2147467259;
  }
  v7 = 0LL;
  if ( !v5 )
  {
    goto LABEL_17;
  }
  v8 = *((_QWORD *)this + 19);
  do
  {
    v9 = v8;
    if ( v4 || v6 < 0 )
    {
      break;
    }
    ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v13, (__int64 *)(*((_QWORD *)this + 18) + 8 * v7));
    v10 = v13;
    v6 = (*(__int64 (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)v13 + 72LL))(v13, &v14);
    if ( v6 >= 0 && v14 == a2 )
    {
      CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAt(
        (_QWORD *)this + 18,
        v7);
      if ( (int)COperationStatusService::_AddTileForPendingRemoval(this, (struct IUnknown *)v10) >= 0 )
      {
        HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
        PostMessageW(HWND, 0x8001u, 0LL, 0LL);
      }
      else
      {
        v13 = 0LL;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_15e77d8c0e013e71f9296afdc39f1338_Traceguids);
        }
      }
      v4 = 1;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
    ++v7;
    v9 = *((_QWORD *)this + 19);
    v8 = v9;
  }
  while ( v7 < v9 );
  if ( !v9 )
  {
LABEL_17:
    COperationStatusServiceTimer::_KillTimerIfNeeded(*((HWND **)this + 31));
    *((_DWORD *)this + 55) = 1;
  }
  return (unsigned int)v6;
}
