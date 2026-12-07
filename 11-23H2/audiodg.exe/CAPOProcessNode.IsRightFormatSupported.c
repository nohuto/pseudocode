/*
 * XREFs of ?IsRightFormatSupported@CAPOProcessNode@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 */

__int64 __fastcall CAPOProcessNode::IsRightFormatSupported(
        CAPOProcessNode *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType **a3,
        struct IAudioMediaType *a4)
{
  struct IAudioMediaType *v4; // r11
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx

  v4 = a4;
  if ( !a4 )
  {
    v4 = (struct IAudioMediaType *)*((_QWORD *)this + 1);
  }
  v5 = **(_QWORD **)(*((_QWORD *)this + 4) + 40LL);
  if ( *((_DWORD *)this + 6) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, struct IAudioMediaType *, struct IAudioMediaType *, struct IAudioMediaType **))(v5 + 56))(
           *(_QWORD *)(*((_QWORD *)this + 4) + 40LL),
           v4,
           a2,
           a3);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, struct IAudioMediaType *, struct IAudioMediaType *, struct IAudioMediaType **))(v5 + 64))(
           *(_QWORD *)(*((_QWORD *)this + 4) + 40LL),
           v4,
           a2,
           a3);
  }
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_62a3f78b253e347743ca076fbdb7a17c_Traceguids,
        v6);
    }
    AudDGTraceLoggingErrorHelper("CAPOProcessNode::IsRightFormatSupported", 732, v7);
  }
  return v7;
}
