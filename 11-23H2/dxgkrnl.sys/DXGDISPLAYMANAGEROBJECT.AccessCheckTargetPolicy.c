/*
 * XREFs of ?AccessCheckTargetPolicy@DXGDISPLAYMANAGEROBJECT@@SAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 * Callers:
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsCurrentThreadAppContainer@DXGPROCESS@@SA_NXZ
 *     _guard_dispatch_icall_nop
 *     MonitorAreSpecializedDisplaysSupported
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::AccessCheckTargetPolicy(__int64 a1, __int64 a2)
{
  char v2; // bp
  int v3; // ebx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v5; // rdi
  __int64 v6; // rcx
  DXGSESSIONMGR *v7; // rsi
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  struct DXGSESSIONDATA *v10; // rsi
  bool v12; // di
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  BOOLEAN HasCapability; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  v3 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v5 = Current;
  if ( Current && (*((_DWORD *)Current + 106) & 4) != 0 )
  {
    return 0LL;
  }
  v7 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v7 )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v6);
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v7, CurrentProcessSessionId);
    v10 = SessionDataForSpecifiedSession;
    if ( SessionDataForSpecifiedSession && *((_BYTE *)SessionDataForSpecifiedSession + 18500) )
    {
      return 0LL;
    }
  }
  else
  {
    v10 = 0LL;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v5 + 11) + 208LL))() )
  {
    return 3221225506LL;
  }
  if ( !RtlIsMultiSessionSku() )
  {
    if ( DXGPROCESS::IsCurrentThreadAppContainer() )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"shellDisplayManagement");
      HasCapability = 0;
      if ( RtlCapabilityCheck(0LL, &DestinationString, &HasCapability) < 0 || !HasCapability )
      {
        return 3221225506LL;
      }
    }
    return 0LL;
  }
  v12 = g_OSTestSigningEnabled != 0;
  if ( v10 && *((_BYTE *)v10 + 18501) )
  {
    v12 = 0;
  }
  if ( DXGPROCESS::IsCurrentThreadAppContainer() || v2 && !v12 )
  {
    return 3221225506LL;
  }
  if ( v3 == 2 )
  {
    if ( (unsigned int)MonitorAreSpecializedDisplaysSupported() )
    {
      return 0LL;
    }
    return 3221225506LL;
  }
  return v3 != 1 ? 0xC0000022 : 0;
}
