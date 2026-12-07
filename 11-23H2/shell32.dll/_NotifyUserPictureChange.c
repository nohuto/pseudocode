/*
 * XREFs of ?_NotifyUserPictureChange@@YAXPEBG@Z
 * Callers:
 *     SHSetUserPicturePath
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

void __fastcall _NotifyUserPictureChange(char *a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    StringCchCopyW(v2, 260LL, a1);
    if ( !SHCreateThread(CNotifyUserPictureChangeTask::s_Notify, v3, 0x28u, 0LL) )
    {
      operator delete(v3);
    }
  }
}
