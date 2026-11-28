/*
 * XREFs of ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x180392F64
 * Callers:
 *     SHSetUserPicturePath @ 0x180393740 (SHSetUserPicturePath.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
      operator delete(v3);
  }
}
