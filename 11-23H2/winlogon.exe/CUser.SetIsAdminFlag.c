/*
 * XREFs of ?SetIsAdminFlag@CUser@@AEAAKXZ
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 * Callees:
 *     LUAGetUserType
 *     WPP_SF_D
 */

__int64 __fastcall CUser::SetIsAdminFlag(CUser *this)
{
  DWORD LastError; // ebx
  NTSTATUS v3; // eax
  NTSTATUS v4; // esi
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  LastError = 0;
  TokenHandle = 0LL;
  if ( !DuplicateTokenEx(*((HANDLE *)this + 17), 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    LastError = GetLastError();
    goto LABEL_16;
  }
  if ( !CheckTokenMembership(TokenHandle, g_pSidAdmin, (PBOOL)this + 38) )
  {
    LastError = GetLastError();
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      goto LABEL_16;
    }
    v6 = 64;
    v7 = LastError;
LABEL_12:
    WPP_SF_D(v5->Logger, v6, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v7);
    goto LABEL_16;
  }
  if ( *((_DWORD *)this + 38) )
  {
    goto LABEL_16;
  }
  v3 = LUAGetUserType(TokenHandle, (int *)&v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *((_DWORD *)this + 38) = v9 <= 1;
    goto LABEL_16;
  }
  LastError = RtlNtStatusToDosError(v3);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v6 = 65;
    v7 = v4;
    goto LABEL_12;
  }
LABEL_16:
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
  }
  return LastError;
}
