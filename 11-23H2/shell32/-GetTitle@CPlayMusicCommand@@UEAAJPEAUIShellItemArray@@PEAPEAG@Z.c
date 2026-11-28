/*
 * XREFs of ?GetTitle@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030C660
 * Callers:
 *     ?get_Name@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180314460 (-get_Name@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z @ 0x180310BEC (-_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPlayMusicCommand::GetTitle(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 v5; // r8
  __int64 v6; // rdx
  void *v8; // [rsp+20h] [rbp-18h]

  CPlayMusicCommand::_EnsurePlayMusicMode((CPlayMusicCommand *)((char *)this - 32), a2);
  v6 = *((unsigned int *)this + 7);
  if ( !(_DWORD)v6 )
  {
    if ( *((_DWORD *)this + 5) == 3 )
    {
      v6 = 31283LL;
    }
    else
    {
      v6 = 31278LL;
      if ( *((_DWORD *)this + 5) == 2 )
        v6 = 31281LL;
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
