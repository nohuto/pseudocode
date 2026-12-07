/*
 * XREFs of ?HandleSimpleVolumeChanged@CMonitor@@AEAAXMHPEBU_GUID@@@Z
 * Callers:
 *     ?DoHandleSimpleVolumeChanged@CMonitor@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?Stop@CMonitor@@QEAAXXZ
 *     WPP_SF_gdl
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMonitor::HandleSimpleVolumeChanged(CMonitor *this, float a2, int a3, const struct _GUID *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-20h]

  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 16);
  v9 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_gdl(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, a2, a3, *((unsigned __int8 *)this + 68));
  }
  if ( *((_BYTE *)this + 68) )
  {
    if ( a3 )
    {
      if ( *((_DWORD *)this + 14) == 3 )
      {
        CMonitor::Stop(this);
      }
    }
    else if ( *((_DWORD *)this + 14) == 4 )
    {
      CMonitor::Start(this);
    }
  }
  if ( v9 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}
