/*
 * XREFs of ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 * Callers:
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@PEAIE@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionIsHotKey
 * Callees:
 *     GetDesktopView
 *     WPP_RECORDER_AND_TRACE_SF_DDqq
 */

struct tagHOTKEY *__fastcall IsHotKey(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // r14d
  __int64 *i; // rbx
  unsigned int v6; // esi
  __int64 v7; // rbp
  char v9; // dl
  __int64 v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+38h] [rbp-30h]

  v3 = a2;
  v4 = a1;
  for ( i = *(__int64 **)(SGDGetUserSessionState(a1, a2, a3) + 8 * (a2 & 0x7F) + 12744); ; i = (__int64 *)i[6] )
  {
    if ( !i )
    {
      return (struct tagHOTKEY *)i;
    }
    v6 = *((unsigned __int16 *)i + 16);
    if ( __PAIR64__(*((_DWORD *)i + 9), v6) == __PAIR64__(v3, v4) && !_bittest16((const signed __int16 *)i + 17, 8u) )
    {
      break;
    }
  }
  if ( (*(_DWORD *)(*i + 496) & 0xC) != 0 )
  {
    return (struct tagHOTKEY *)i;
  }
  v7 = *(_QWORD *)(*i + 432);
  if ( GetDesktopView(v7, grpdeskRitInput) )
  {
    if ( (v6 & 0xB) == 0
      && gpqForeground
      && v3 != 7
      && v3 - 173 > 6
      && !(unsigned __int8)CheckAccess(v7 + 896, gpqForeground + 432LL) )
    {
      LODWORD(v10) = 7;
      EtwTraceUIPIInputError(*i, 0LL, gpqForeground, *(_QWORD *)(gpqForeground + 432LL), v10);
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_DDqq(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gpqForeground,
          v11,
          v12,
          v13,
          v14);
      }
      return 0LL;
    }
    return (struct tagHOTKEY *)i;
  }
  return 0LL;
}
