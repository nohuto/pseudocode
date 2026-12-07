/*
 * XREFs of ?EDID_V1_GetPhysicalSize@@YAJKPEBEPEAI1@Z
 * Callers:
 *     ?AddEdid@EDIDCACHE@DxgMonitor@@UEAAXU_LUID@@IEPEBEW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 *     ?GetPhysicalSize@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAI0@Z
 * Callees:
 *     ?GetDetTimParser@EDID_PARSER@MonDescParser@@QEAA_NHAEAVEDID_PARSER_DETAILED_TIMING@2@_N@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 */

__int64 __fastcall EDID_V1_GetPhysicalSize(unsigned int a1, unsigned __int8 *a2, unsigned int *a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // r9d
  int v10; // r8d
  unsigned int v11; // r9d
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  _QWORD v15[12]; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int8 *v16; // [rsp+98h] [rbp+10h] BYREF

  if ( !a2 || !a1 || !a3 || !a4 )
  {
    return 3221225485LL;
  }
  v15[10] = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v15, a2, a1);
  if ( (int)result >= 0 )
  {
    v16 = 0LL;
    v7 = 10 * *(unsigned __int8 *)(v15[0] + 21LL);
    v8 = 10 * *(unsigned __int8 *)(v15[0] + 22LL);
    if ( MonDescParser::EDID_PARSER::GetDetTimParser(
           (MonDescParser::EDID_PARSER *)v15,
           0,
           (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)&v16) )
    {
      v9 = v16[14];
      v10 = v9 & 0xF;
      v11 = v16[12] + (v9 >> 4 << 8);
      v12 = (v10 << 8) + v16[13];
      v13 = v11 - v7;
      if ( v11 < v7 )
      {
        v13 = v7 - v11;
      }
      if ( v13 >= 0xA )
      {
        goto LABEL_16;
      }
      v14 = v12 - v8;
      if ( v12 < v8 )
      {
        v14 = v8 - v12;
      }
      if ( v14 >= 0xA )
      {
LABEL_16:
        v12 = v8;
        v11 = v7;
      }
      *a3 = v11;
      *a4 = v12;
    }
    else
    {
      *a3 = v7;
      *a4 = v8;
    }
    return 0LL;
  }
  return result;
}
