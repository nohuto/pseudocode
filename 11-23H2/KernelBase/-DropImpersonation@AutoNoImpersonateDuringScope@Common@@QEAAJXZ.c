/*
 * XREFs of ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x18014BB4C
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800A9F68 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x18014B9F8 (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 */

signed int __fastcall Common::AutoNoImpersonateDuringScope::DropImpersonation(PHANDLE TokenHandle)
{
  signed int result; // eax
  char *v3; // rcx
  int v4; // eax
  Common::AutoNoImpersonateDuringScope *v5; // rcx

  if ( !NtCurrentTeb()->IsImpersonating )
    return 0;
  v3 = (char *)*TokenHandle;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  *TokenHandle = 0LL;
  v4 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1u, TokenHandle);
  if ( v4 >= 0 )
    return Common::AutoNoImpersonateDuringScope::ChangeThreadToken(v5, 0LL);
  BaseSetLastNTError(v4);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
