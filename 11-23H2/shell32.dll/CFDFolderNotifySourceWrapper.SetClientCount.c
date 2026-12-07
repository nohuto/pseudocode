/*
 * XREFs of ?SetClientCount@CFDFolderNotifySourceWrapper@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::SetClientCount(CFDFolderNotifySourceWrapper *this, int a2)
{
  *((_DWORD *)this + 5) = a2;
  return 0LL;
}
