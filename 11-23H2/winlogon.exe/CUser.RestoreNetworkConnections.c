/*
 * XREFs of ?RestoreNetworkConnections@CUser@@QEAAXK@Z
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

void __fastcall CUser::RestoreNetworkConnections(CUser *this, unsigned int a2)
{
  int v2; // r15d
  HANDLE *v3; // rdi
  DWORD v4; // r14d
  DWORD v5; // esi
  CUser *v6; // rcx
  HANDLE EventW; // rax
  DWORD LastError; // eax
  unsigned __int16 v9; // dx
  int v10; // r9d
  DWORD v11; // eax
  DWORD v12; // eax

  v2 = 0;
  v3 = (HANDLE *)((char *)this + 464);
  *((_QWORD *)this + 58) = 0LL;
  if ( a2 > 0x1E )
  {
    v4 = -1;
  }
  else
  {
    v4 = 1000 * a2;
  }
  v5 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)this + 17)) )
  {
    goto LABEL_4;
  }
  LastError = GetLastError();
  v5 = LastError;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
      LastError);
LABEL_4:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v5 )
  {
    if ( v6 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v6 + 7) & 0x1000) == 0 || *((_BYTE *)v6 + 25) < 2u )
    {
      goto LABEL_31;
    }
    v9 = 171;
    v10 = v5;
LABEL_21:
    WPP_SF_l(*((_QWORD *)v6 + 2), v9, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v10);
    goto LABEL_31;
  }
  v2 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *v3 = EventW;
  if ( !EventW )
  {
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_31;
    }
    v11 = GetLastError();
    v6 = WPP_GLOBAL_Control;
    v9 = 172;
    v10 = v11;
    goto LABEL_21;
  }
  if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)RestoreConnections, v3, 0x100u) )
  {
    if ( WaitForSingleObject(*v3, v4) == 258
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAEu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = GetLastError();
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xADu,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        v12);
    }
    CloseHandle(*v3);
    *v3 = 0LL;
  }
LABEL_31:
  if ( v2 )
  {
    RevertToSelf();
  }
}
