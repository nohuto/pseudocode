/*
 * XREFs of ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall CUser::WinlogonKeyChangedCallback(char *a1)
{
  RTL_SRWLOCK *v1; // rdi
  int v3; // esi
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  int IsGoodbyeAllowed; // eax
  LSTATUS v6; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx

  v1 = (RTL_SRWLOCK *)(a1 + 528);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 66);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xE7u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)a1 + 75) )
  {
    if ( *((_DWORD *)a1 + 157) )
    {
      IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)a1);
      if ( *((_DWORD *)a1 + 156) != IsGoodbyeAllowed )
      {
        *((_DWORD *)a1 + 156) = IsGoodbyeAllowed;
        v3 = 2 - (IsGoodbyeAllowed != 0);
      }
      v6 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 75), 0, 4u, *((HANDLE *)a1 + 76), 1);
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_11;
        }
        WPP_SF_D(WPP_GLOBAL_Control->Logger, 0xEAu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v6);
      }
      v7 = WPP_GLOBAL_Control;
LABEL_11:
      if ( v1 )
      {
        ReleaseSRWLockExclusive(v1);
        v7 = WPP_GLOBAL_Control;
      }
      if ( v3 == 1 )
      {
        if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x20) != 0 && v7->Level >= 5u )
        {
          WPP_SF_(v7->Logger, 0xEBu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
        CUser::StartUserPresencePolling((RTL_SRWLOCK *)a1, 1);
      }
      else if ( v3 == 2 )
      {
        if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x20) != 0 && v7->Level >= 5u )
        {
          WPP_SF_(v7->Logger, 0xECu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
        CUser::StopUserPresencePolling((CUser *)a1, 1);
      }
      return;
    }
    if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x20) != 0 && v4->Level >= 5u )
    {
      v8 = 233;
      goto LABEL_24;
    }
  }
  else if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x20) != 0 && v4->Level >= 2u )
  {
    v8 = 232;
LABEL_24:
    WPP_SF_(v4->Logger, v8, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
}
