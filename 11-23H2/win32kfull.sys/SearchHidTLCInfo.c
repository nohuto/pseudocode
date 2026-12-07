/*
 * XREFs of SearchHidTLCInfo
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     <none>
 */

__int64 *__fastcall SearchHidTLCInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // di
  __int16 v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *i; // rbx
  __int64 v8; // r8

  v3 = a2;
  v4 = a1;
  for ( i = *(__int64 **)(SGDGetUserSessionState(a1, a2, a3) + 384); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(SGDGetUserSessionState(v6, v5, v8) + 384) )
    {
      return 0LL;
    }
    if ( *((_WORD *)i + 8) == v4 && *((_WORD *)i + 9) == v3 )
    {
      break;
    }
  }
  return i;
}
