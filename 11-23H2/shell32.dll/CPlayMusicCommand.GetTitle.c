/*
 * XREFs of ?GetTitle@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     ?get_Name@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CPlayMusicCommand::GetTitle(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // r8
  unsigned int v6; // edx
  void *v8; // [rsp+20h] [rbp-18h]

  CPlayMusicCommand::_EnsurePlayMusicMode((CPlayMusicCommand *)((char *)this - 32), a2);
  v6 = *((_DWORD *)this + 7);
  if ( !v6 )
  {
    if ( *((_DWORD *)this + 5) == 3 )
    {
      v6 = 31283;
    }
    else
    {
      v6 = 31278;
      if ( *((_DWORD *)this + 5) == 2 )
      {
        v6 = 31281;
      }
    }
  }
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v6,
           v5,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v8,
           (char *)a3);
}
