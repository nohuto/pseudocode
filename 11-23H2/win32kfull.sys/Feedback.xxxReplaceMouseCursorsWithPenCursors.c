/*
 * XREFs of ?xxxReplaceMouseCursorsWithPenCursors@Feedback@@YAXXZ
 * Callers:
 *     ?xxxSwitchCursors@@YAXHH@Z
 * Callees:
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     Feature_2483529018__private_IsEnabledDeviceUsage
 *     RtlInitUnicodeStringOrId
 *     xxxClientLoadImage
 */

void __fastcall Feedback::xxxReplaceMouseCursorsWithPenCursors(Feedback *this)
{
  unsigned __int16 *v1; // rbx
  __int64 v2; // rsi
  int v3; // ebp
  unsigned __int16 *v4; // rax
  __int64 v5; // rdx
  struct tagCURSOR **Image; // rdi
  UNICODE_STRING v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = (unsigned __int16 *)&unk_1C031E6A8;
  v7 = 0LL;
  v2 = 4LL;
  v3 = *(_DWORD *)(gpsi + 2056LL);
  do
  {
    v4 = v1 - 2;
    if ( !v3 )
    {
      v4 = v1;
    }
    RtlInitUnicodeStringOrId(&v7, (WCHAR *)*v4);
    Image = (struct tagCURSOR **)xxxClientLoadImage((char **)&v7, v5, 2u, 0, 0, 0x40u);
    if ( (unsigned int)Feature_2483529018__private_IsEnabledDeviceUsage() )
    {
      Image = DestroyCursorIfNotRoot(Image);
    }
    if ( Image )
    {
      zzzInternalSetSystemCursor((__int64)Image, *((_DWORD *)v1 - 2), &v7, 5);
    }
    v1 += 6;
    --v2;
  }
  while ( v2 );
  Feedback::gfUsingPenCursors = 1;
}
