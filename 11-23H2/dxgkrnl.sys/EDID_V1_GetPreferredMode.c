/*
 * XREFs of ?EDID_V1_GetPreferredMode@@YAJPEBEPEAUDISPLAY_PREFERRED_MODE_INFO@@@Z
 * Callers:
 *     ?GetNativeMode@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_PREFERRED_MODE_INFO@@@Z
 *     ?GetParseResult@EdidMonitorDescriptor@DxgMonitor@@UEBA?AW4MonitorDescriptorParseResult@2@XZ
 * Callees:
 *     ?GetDetTimParser@EDID_PARSER@MonDescParser@@QEAA_NHAEAVEDID_PARSER_DETAILED_TIMING@2@_N@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 */

__int64 __fastcall EDID_V1_GetPreferredMode(unsigned __int8 *a1, struct DISPLAY_PREFERRED_MODE_INFO *a2)
{
  __int64 result; // rax
  unsigned __int8 *v4; // rax
  _BYTE v5[80]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v6; // [rsp+70h] [rbp-18h]
  unsigned __int8 *v7; // [rsp+90h] [rbp+8h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v5, a1, 0x80u);
  if ( (int)result >= 0 )
  {
    v7 = 0LL;
    if ( MonDescParser::EDID_PARSER::GetDetTimParser(
           (MonDescParser::EDID_PARSER *)v5,
           0,
           (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)&v7) )
    {
      v4 = v7;
      *(_DWORD *)a2 = v7[2] + (v7[4] >> 4 << 8);
      *((_DWORD *)a2 + 1) = v4[5] + (v4[7] >> 4 << 8);
      *((_BYTE *)a2 + 8) = v4[17] >> 7;
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
