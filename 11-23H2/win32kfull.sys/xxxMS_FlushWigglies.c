/*
 * XREFs of ?xxxMS_FlushWigglies@@YAXXZ
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInternalGetMessage
 */

void xxxMS_FlushWigglies(void)
{
  char v0; // dl
  _OWORD v1[3]; // [rsp+40h] [rbp-38h] BYREF

  memset(v1, 0, sizeof(v1));
  v0 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v0 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      10LL,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
  }
  while ( (unsigned int)xxxInternalGetMessage(v1, 0LL, 512, 512, 3, 0) )
  {
    ;
  }
}
