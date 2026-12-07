/*
 * XREFs of ?GetToolTip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     ?get_Tooltip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CPlayMusicCommand::GetToolTip(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // r8
  unsigned int v6; // edx
  void *v8; // [rsp+20h] [rbp-18h]

  CPlayMusicCommand::_EnsurePlayMusicMode((CPlayMusicCommand *)((char *)this - 32), a2);
  v6 = 31282;
  if ( (unsigned int)(*((_DWORD *)this + 5) - 2) > 1 )
  {
    v6 = 31280;
  }
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v6,
           v5,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v8,
           (char *)a3);
}
