/*
 * XREFs of ?DeInit@SessionInfoItem@GamingAudio@@QEAAXXZ
 * Callers:
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall GamingAudio::SessionInfoItem::DeInit(GamingAudio::SessionInfoItem *this)
{
  __int64 v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 94);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, GamingAudio::SessionInfoItem *))(*(_QWORD *)v2 + 88LL))(v2, this);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        170LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  *((_QWORD *)this + 96) = 0LL;
}
