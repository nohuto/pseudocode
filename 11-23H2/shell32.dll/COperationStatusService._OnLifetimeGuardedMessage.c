/*
 * XREFs of ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ
 *     ?_OnClose@COperationStatusService@@AEAAXXZ
 *     ?_OnDestroy@COperationStatusService@@AEAAXXZ
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z
 *     ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z
 *     ?Release@COperationStatusService@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::_OnLifetimeGuardedMessage(
        COperationStatusService *this,
        int a2,
        __int64 a3,
        int a4,
        __int64 *a5)
{
  unsigned int v6; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  void *v14; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 0LL;
  v6 = 1;
  _InterlockedAdd((volatile signed __int32 *)this + 34, 1u);
  v7 = a2 - 2;
  if ( !v7 )
  {
    COperationStatusService::_OnDestroy(this);
    goto LABEL_22;
  }
  v8 = v7 - 14;
  if ( !v8 )
  {
    COperationStatusService::_OnClose(this);
    goto LABEL_20;
  }
  v9 = v8 - 259;
  if ( v9 )
  {
    v10 = v9 - 261;
    if ( v10 )
    {
      v11 = v10 - 153;
      if ( v11 )
      {
        v12 = v11 - 32079;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            COperationStatusService::_CompleteRemoveStatusTiles(this);
LABEL_20:
            v6 = 0;
          }
        }
        else
        {
          v14 = 0LL;
          if ( (int)COperationStatusService::GetStatusTile(
                      (COperationStatusService *)((char *)this + 48),
                      a4,
                      &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee,
                      &v14) >= 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 232LL))(v14);
            v6 = 0;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
        }
      }
      else if ( a3 == 8 && *((_BYTE *)this + 384) )
      {
        COperationStatusService::FlashOperationManagerWindow(
          (COperationStatusService *)((char *)this + 48),
          *((_DWORD *)this + 95),
          1);
        *((_BYTE *)this + 384) = 0;
      }
    }
    else if ( a3 == 4 )
    {
      COperationStatusService::_OnSuspend(this);
    }
  }
  else if ( (_DWORD)a3 == 100 )
  {
    COperationStatusService::_UpdateTiles(this);
  }
LABEL_22:
  COperationStatusService::Release((COperationStatusService *)((char *)this + 48));
  return v6;
}
