/*
 * XREFs of ?Release@CMVPToken@@UEAAKXZ @ 0x18041E2B0
 * Callers:
 *     ?Release@CMVPToken@@W7EAAKXZ @ 0x1801744D0 (-Release@CMVPToken@@W7EAAKXZ.c)
 *     ?Release@CMVPToken@@WBA@EAAKXZ @ 0x1801744F0 (-Release@CMVPToken@@WBA@EAAKXZ.c)
 *     ?Release@CMVPToken@@WBI@EAAKXZ @ 0x180174510 (-Release@CMVPToken@@WBI@EAAKXZ.c)
 *     ?Release@CMVPToken@@WCA@EAAKXZ @ 0x180174530 (-Release@CMVPToken@@WCA@EAAKXZ.c)
 *     ?Release@CMVPToken@@WCI@EAAKXZ @ 0x180174550 (-Release@CMVPToken@@WCI@EAAKXZ.c)
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18041C024 (-CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x18041DBE0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x18041F698 (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041FAD4 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x180421F98 (-_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x1804227F8 (-_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x180422AD8 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x18042304C (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMVPToken@@AEAA@XZ @ 0x18041BA00 (--1CMVPToken@@AEAA@XZ.c)
 */

__int64 __fastcall CMVPToken::Release(CMVPToken *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
  {
    CMVPToken::~CMVPToken(this);
    operator delete(this);
  }
  return v2;
}
