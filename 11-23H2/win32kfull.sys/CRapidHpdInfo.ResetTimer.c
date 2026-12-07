/*
 * XREFs of ?ResetTimer@CRapidHpdInfo@@AEAAXXZ
 * Callers:
 *     ?ProcessModeChange@RapidHPD@@YA_NW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CRapidHpdInfo::ResetTimer(CRapidHpdInfo *this)
{
  struct _GUID *v1; // r8
  __int64 v2; // r9

  v1 = CRapidHpdInfo::s_pRapidHpdInfo;
  v2 = 1LL;
  ++CRapidHpdInfo::s_pRapidHpdInfo[1].Data1;
  *(_QWORD *)&v1->Data1 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    LOBYTE(v2) = 0;
  }
  if ( (_BYTE)v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v2,
      4u,
      7u,
      0xDu,
      (LPGUID)&WPP_cdd13d021a4138299c50903c2e0608fa_Traceguids);
  }
}
