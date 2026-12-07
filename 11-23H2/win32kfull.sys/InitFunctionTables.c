/*
 * XREFs of InitFunctionTables
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 (__fastcall *InitFunctionTables())(struct tagWND *a1, unsigned int a2, __int64 a3, __int64 a4, ULONG64 a5)
{
  __int64 v0; // rbx
  char v1; // dl
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 (__fastcall *result)(struct tagWND *, unsigned int, __int64, __int64, ULONG64); // rax

  v0 = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v1 = 0;
  }
  if ( v1 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      11LL,
      4u,
      3u,
      0xBu,
      (LPGUID)&WPP_1c171ce113663c9ff9c000b7a1ac03c0_Traceguids);
  }
  v2 = 304LL;
  *(_QWORD *)(gpsi + 272LL) = 4LL;
  *(_QWORD *)(gpsi + 280LL) = 0LL;
  *(_QWORD *)(gpsi + 288LL) = 3LL;
  *(_QWORD *)(gpsi + 296LL) = 1LL;
  do
  {
    *(_QWORD *)(v2 + gpsi) = 0LL;
    v2 += 8LL;
  }
  while ( v2 < 320 );
  *(_WORD *)(gpsi + 334LL) = 328;
  *(_WORD *)(gpsi + 340LL) = 344;
  *(_WORD *)(gpsi + 328LL) = 408;
  *(_WORD *)(gpsi + 332LL) = 352;
  *(_WORD *)(gpsi + 384LL) = 384;
  v3 = 32LL;
  *(_WORD *)(gpsi + 330LL) = 328;
  do
  {
    v4 = v0++ & 0x1F;
    mpFnidPfn[v4] = (void (__fastcall *)(struct tagDESKTOP *, __int64, _QWORD))IsMulDestroyBrushInternalSupported;
    --v3;
  }
  while ( v3 );
  mpFnidPfn[0] = (void (__fastcall *)(struct tagDESKTOP *, __int64, _QWORD))xxxWrapSBWndProc;
  unk_1C0363E58 = xxxWrapRealDefWindowProc;
  unk_1C0363E60 = xxxWrapMenuWindowProc;
  unk_1C0363E68 = xxxWrapDesktopWndProc;
  qword_1C0363F08 = (__int64)xxxWrapSendMessage;
  qword_1C0363ED8 = (__int64)fnHkINLPCWPEXSTRUCT;
  qword_1C0363EE0 = (__int64)fnHkINLPCWPRETEXSTRUCT;
  qword_1C0363F10 = (__int64)xxxSendMessageFF;
  qword_1C0363F18 = (__int64)xxxSendMessageEx;
  qword_1C0363F20 = (__int64)xxxWrapCallWindowProc;
  qword_1C0363F28 = (__int64)xxxWrapSendMessageBSM;
  qword_1C0363E80 = (__int64)xxxWrapSwitchWndProc;
  qword_1C0363F38 = (__int64)xxxWrapSendNotifyMessage;
  result = xxxWrapSendMessageCallback;
  qword_1C0363F40 = (__int64)xxxWrapSendMessageCallback;
  unk_1C0363E70 = xxxWrapRealDefWindowProc;
  unk_1C0363E78 = xxxWrapRealDefWindowProc;
  return result;
}
