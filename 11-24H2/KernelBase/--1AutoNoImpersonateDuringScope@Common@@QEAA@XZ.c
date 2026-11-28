/*
 * XREFs of ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x180122BCC
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801404C8 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x1801400EC (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 */

void __fastcall Common::AutoNoImpersonateDuringScope::~AutoNoImpersonateDuringScope(
        Common::AutoNoImpersonateDuringScope *this)
{
  if ( *(_QWORD *)this )
  {
    Common::AutoNoImpersonateDuringScope::ChangeThreadToken(this, *(void **)this);
    if ( (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)this);
    *(_QWORD *)this = 0LL;
  }
}
