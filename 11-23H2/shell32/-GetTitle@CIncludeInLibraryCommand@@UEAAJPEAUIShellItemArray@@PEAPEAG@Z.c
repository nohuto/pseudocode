/*
 * XREFs of ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18061EC50
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18061F9BC (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CIncludeInLibraryCommand::GetTitle(
        CIncludeInLibraryCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rcx
  void *v5; // [rsp+20h] [rbp-18h]

  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    return GetRealDisplayName(v3, a3);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             34580LL,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             (char *)a3);
}
