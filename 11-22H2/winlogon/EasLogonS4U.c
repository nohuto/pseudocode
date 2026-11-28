/*
 * XREFs of EasLogonS4U @ 0x1400A53E4
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x1400A5EDC (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     EasLogonS4UAux @ 0x1400A54D8 (EasLogonS4UAux.c)
 */

__int64 __fastcall EasLogonS4U(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v9; // ebx

  v9 = EasLogonS4UAux(a1, a3, a4, a5, a6);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
    v9 = EasLogonS4UAux(a1, a2, a4, a5, a6);
    if ( v9
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
  }
  return v9;
}
