/*
 * XREFs of ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 * Callees:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z
 *     __security_check_cookie
 *     DSA_DestroyCallback
 */

void __fastcall CMVPEditControl::_ExpandSelectedTokens(HWND *this)
{
  HDSA hdsa; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v3; // [rsp+28h] [rbp-20h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, &v3);
  hdsa = 0LL;
  if ( CDSA_Base<MVPTOKENDATA>::Create(&hdsa, 5) )
  {
    if ( (int)CMVPEditControl::_FillDSAFromSelection((__int64)this, &v3, &hdsa) >= 0 )
    {
      CMVPEditControl::_DropTokens((CMVPEditControl *)this, &hdsa, 0);
    }
    if ( hdsa )
    {
      DSA_DestroyCallback(hdsa, (PFNDAENUMCALLBACK)MVPTOKENDATA::s_DestroyCallback, 0LL);
    }
  }
  LODWORD(hdsa) = v3.cpMin;
  HIDWORD(hdsa) = v3.cpMin;
  CMVPEditControl::_SetSelEx((CMVPEditControl *)this, (const struct _charrange *)&hdsa);
}
