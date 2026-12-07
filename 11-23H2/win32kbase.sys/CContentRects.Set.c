/*
 * XREFs of ?Set@CContentRects@@AEAA_NIPEBUtagRECT@@@Z
 * Callers:
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

bool __fastcall CContentRects::Set(CContentRects *this, unsigned int a2, const struct tagRECT *a3)
{
  __int64 v4; // rbx
  char v6; // dl
  bool result; // al

  v4 = a2;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      2u,
      0xAu,
      &WPP_731902009de53b1e50eb739d0e7aa533_Traceguids,
      v4);
  }
  memmove((char *)this + 16, a3, 16 * v4);
  result = 1;
  *((_DWORD *)this + 20) = v4;
  return result;
}
