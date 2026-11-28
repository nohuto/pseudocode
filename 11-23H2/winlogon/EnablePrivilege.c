/*
 * XREFs of EnablePrivilege @ 0x140023CA0
 * Callers:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14002281C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 */

__int64 __fastcall EnablePrivilege(__int64 a1, int a2)
{
  NTSTATUS v2; // ebx
  int OldValue; // [rsp+38h] [rbp+10h] BYREF

  OldValue = a2;
  v2 = RtlAdjustPrivilege(7u, 1u, 1u, (PBOOLEAN)&OldValue);
  if ( v2 == -1073741700 )
    v2 = RtlAdjustPrivilege(7u, 1u, 0, (PBOOLEAN)&OldValue);
  if ( v2 < 0
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
      (unsigned int)v2);
  }
  return (unsigned int)v2;
}
