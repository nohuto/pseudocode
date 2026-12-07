/*
 * XREFs of ?Get@CContentRects@@AEAA_NIPEAUtagRECT@@PEAI@Z
 * Callers:
 *     ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

char __fastcall CContentRects::Get(CContentRects *this, unsigned int a2, struct tagRECT *a3, unsigned int *a4)
{
  char v6; // bl
  char v8; // dl

  *a4 = *((_DWORD *)this + 20);
  if ( a2 >= *((_DWORD *)this + 20) )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        2u,
        0xCu,
        &WPP_731902009de53b1e50eb739d0e7aa533_Traceguids,
        *((_DWORD *)this + 20));
    }
    memmove(a3, (char *)this + 16, 16LL * *((unsigned int *)this + 20));
    return 1;
  }
  else
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0xBu,
        &WPP_731902009de53b1e50eb739d0e7aa533_Traceguids,
        a2,
        *((_DWORD *)this + 20));
    }
    return 0;
  }
}
