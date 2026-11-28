/*
 * XREFs of ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140002040
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006E50 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140013F00 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400553CC (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 */

void __fastcall CUser::WinlogonKeyChangedCallback(char *a1)
{
  RTL_SRWLOCK *v1; // rdi
  int v3; // esi
  CUser *v4; // rcx
  int IsGoodbyeAllowed; // eax
  unsigned __int32 v6; // eax
  CUser *v7; // rcx
  __int64 v8; // rdx

  v1 = (RTL_SRWLOCK *)(a1 + 528);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 66);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 231LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)a1 + 75) )
  {
    if ( *((_DWORD *)a1 + 157) )
    {
      IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((CUser *)a1);
      if ( *((_DWORD *)a1 + 156) != IsGoodbyeAllowed )
      {
        *((_DWORD *)a1 + 156) = IsGoodbyeAllowed;
        v3 = 2 - (IsGoodbyeAllowed != 0);
      }
      v6 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 75), 0, 4u, *((HANDLE *)a1 + 76), 1);
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_11;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 234LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v6);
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
        if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v7 + 2), 235LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        CUser::StartUserPresencePolling((CUser *)a1, 1);
      }
      else if ( v3 == 2 )
      {
        if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v7 + 2), 236LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        CUser::StopUserPresencePolling((CUser *)a1, 1);
      }
      return;
    }
    if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 5u )
    {
      v8 = 233LL;
      goto LABEL_24;
    }
  }
  else if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 2u )
  {
    v8 = 232LL;
LABEL_24:
    WPP_SF_(*((_QWORD *)v4 + 2), v8, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
