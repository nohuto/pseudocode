/*
 * XREFs of InitLoadResources
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     xxxRemoteConnect
 * Callees:
 *     ClearLogicalCursorPos
 *     EngMulDiv
 *     SetDpiDepSysMet
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_DWORD *__fastcall InitLoadResources(int a1)
{
  char v2; // dl
  int v3; // ebx
  unsigned __int16 v4; // cx
  int v5; // edx
  unsigned __int16 v6; // cx
  INT v7; // eax
  INT v8; // eax
  INT v9; // eax
  INT v10; // eax
  _DWORD *result; // rax
  unsigned __int64 v12; // xmm0_8
  void *v13; // rcx

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0x15u,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  *((_DWORD *)gpsi + 608) = 32;
  v3 = 64;
  *((_DWORD *)gpsi + 609) = 32;
  v4 = *((_WORD *)gpsi + 3499);
  if ( v4 >= 0x90u )
  {
    if ( v4 < 0xC0u )
    {
      v5 = 48;
    }
    else if ( v4 < 0x120u )
    {
      v5 = 64;
    }
    else
    {
      v5 = v4 < 0x180u ? 96 : 128;
    }
  }
  else
  {
    v5 = 32;
  }
  SetDpiDepSysMet(7, v5);
  v6 = *((_WORD *)gpsi + 3499);
  if ( v6 >= 0x90u )
  {
    if ( v6 < 0xC0u )
    {
      v3 = 48;
    }
    else if ( v6 >= 0x120u )
    {
      v3 = v6 < 0x180u ? 96 : 128;
    }
  }
  else
  {
    v3 = 32;
  }
  SetDpiDepSysMet(8, v3);
  *((_DWORD *)gpsi + 606) = 32;
  *((_DWORD *)gpsi + 607) = 32;
  *((_DWORD *)gpsi + 621) = *((_DWORD *)gpsi + 606) / 2;
  *((_DWORD *)gpsi + 622) = *((_DWORD *)gpsi + 607) / 2;
  v7 = EngMulDiv(*((_DWORD *)gpsi + 606), *((unsigned __int16 *)gpsi + 3499), 96);
  SetDpiDepSysMet(5, v7);
  v8 = EngMulDiv(*((_DWORD *)gpsi + 607), *((unsigned __int16 *)gpsi + 3499), 96);
  SetDpiDepSysMet(6, v8);
  v9 = EngMulDiv(*((_DWORD *)gpsi + 621), *((unsigned __int16 *)gpsi + 3499), 96);
  SetDpiDepSysMet(20, v9);
  v10 = EngMulDiv(*((_DWORD *)gpsi + 622), *((unsigned __int16 *)gpsi + 3499), 96);
  SetDpiDepSysMet(21, v10);
  *((_DWORD *)gpsi + 492) = 0;
  *((_DWORD *)gpsi + 479) = 1;
  *((_DWORD *)gpsi + 480) = 1;
  *((_DWORD *)gpsi + 519) = 2;
  *((_DWORD *)gpsi + 520) = 2;
  *((_DWORD *)gpsi + 481) = 3;
  result = gpsi;
  *((_DWORD *)gpsi + 482) = 3;
  if ( !a1 && (!gbNonServiceSession || gbFirstInteractiveSession) )
  {
    v12 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)(*((_QWORD *)gpDispInfo + 12) + 40LL) + 28LL), 8).m128i_u64[0];
    *((_DWORD *)gpsi + 1240) = (int)v12 / 2;
    v13 = gpsi;
    *((_DWORD *)gpsi + 1241) = SHIDWORD(v12) / 2;
    return ClearLogicalCursorPos((__int64)v13);
  }
  return result;
}
