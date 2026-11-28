/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037F08
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x1400380A0 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x1400380DC (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 */

__int64 __fastcall WlAccessibilityOnShutdown(CSession **a1)
{
  unsigned int v2; // ebx
  CUser *v3; // rcx

  if ( CSession::TerminateAtJob(a1[2])
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
  }
  v2 = WlAccessibilitypDeleteSATKey(*((_DWORD *)a1[2] + 22));
  if ( !v2 )
    goto LABEL_3;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
LABEL_3:
    v3 = WPP_GLOBAL_Control;
  }
  if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x40000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v3 + 2), 52LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
  return v2;
}
