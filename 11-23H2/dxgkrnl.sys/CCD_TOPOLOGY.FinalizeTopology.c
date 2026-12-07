/*
 * XREFs of ?FinalizeTopology@CCD_TOPOLOGY@@QEAAJXZ
 * Callers:
 *     DxgkFinalizePathsModality
 * Callees:
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     __security_check_cookie
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall CCD_TOPOLOGY::FinalizeTopology(CCD_TOPOLOGY *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  DXGSESSIONMGR *v4; // rdi
  unsigned int v5; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rbp
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned int CurrentProcessSessionId; // eax
  _BYTE v15[8]; // [rsp+20h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-50h] BYREF
  char v17; // [rsp+58h] [rbp-20h]

  v17 = 0;
  v2 = -1073741811;
  v4 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v4
    && (v5 = PsGetCurrentProcessSessionId(v3),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v4, v5)) != 0LL) )
  {
    CPROCESSATTACHHELPER::Attach(&ApcState, *((PRKPROCESS *)SessionDataForSpecifiedSession + 2331));
    Current = DXGPROCESS::GetCurrent(v8, v7);
    if ( Current )
    {
      v15[0] = 0;
      v10 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v15, 1);
      v2 = v10;
      if ( v10 < 0 )
      {
        WdLogSingleEntry1(2LL, v10);
      }
      else
      {
        v11 = 0;
        if ( *(_DWORD *)(*((_QWORD *)this + 8) + 40LL) )
        {
          while ( 1 )
          {
            v12 = CCD_TOPOLOGY::FinalizeTopologyOnAdapter(this, Current, v11);
            v2 = v12;
            if ( v12 < 0 )
            {
              break;
            }
            if ( ++v11 >= *(_DWORD *)(*((_QWORD *)this + 8) + 40LL) )
            {
              goto LABEL_8;
            }
          }
          WdLogSingleEntry2(2LL, v11, v12);
        }
        else
        {
LABEL_8:
          v2 = 0;
        }
      }
      if ( v15[0] )
      {
        DxgkReleaseSessionModeChangeLock();
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
    }
  }
  else
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v3);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
  }
  if ( v17 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return v2;
}
