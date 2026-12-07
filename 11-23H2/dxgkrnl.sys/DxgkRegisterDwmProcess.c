/*
 * XREFs of DxgkRegisterDwmProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?ReferenceCurrentProcessAsDwm@DXGSESSIONDATA@@QEAAXXZ
 *     ?VidSchRegisterAsDwm@VIDSCH_EXPORT@@QEAAJPEAVDXGPROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkRegisterDwmProcess(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  struct DXGPROCESS *Current; // rbx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v5; // rcx
  DXGSESSIONMGR *v6; // rdi
  unsigned int v7; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  unsigned int v9; // esi
  __int64 v10; // rdi
  VIDSCH_EXPORT *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGPROCESS *v14; // rax
  __int64 result; // rax

  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( Current )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v2);
    DxgkLogCodePointPacketForSession(0x73u, CurrentProcessSessionId, 0, 1, 0, 0LL);
    *((_DWORD *)Current + 106) |= 4u;
    v6 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( v6 )
    {
      v7 = PsGetCurrentProcessSessionId(v5);
      SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v6, v7);
    }
    else
    {
      SessionDataForSpecifiedSession = 0LL;
    }
    DXGSESSIONDATA::ReferenceCurrentProcessAsDwm(SessionDataForSpecifiedSession);
    v9 = 0;
    v10 = 272LL;
    *(_BYTE *)(*((_QWORD *)Current + 8) + 138LL) = 1;
    while ( 1 )
    {
      DXGGLOBAL::GetGlobal();
      if ( *(_QWORD *)((char *)&DXGGLOBAL::m_pDxgmmsExport + v10 - 272) )
      {
        v11 = *(VIDSCH_EXPORT **)((char *)DXGGLOBAL::GetGlobal() + v10);
        v14 = DXGPROCESS::GetCurrent(v13, v12);
        result = VIDSCH_EXPORT::VidSchRegisterAsDwm(v11, v14);
        if ( (int)result < 0 )
        {
          break;
        }
      }
      ++v9;
      v10 += 8LL;
      if ( v9 >= 2 )
      {
        return 0LL;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 3693LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"An attempt was made to register the DWM process for a process that has no DXGPROCESS",
      3693LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  return result;
}
