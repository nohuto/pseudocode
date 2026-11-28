/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___::Run @ 0x180273390
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x180272FD4 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___::Run(
        __int64 a1)
{
  HSTRING *v2; // r14
  char **v3; // rsi
  char *v4; // rbp
  DWORD LastError; // ebx
  __int64 result; // rax

  v2 = *(HSTRING **)(a1 + 24);
  v3 = *(char ***)(a1 + 32);
  v4 = *v3;
  if ( *v3 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v4);
    SetLastError(LastError);
  }
  *v3 = 0LL;
  result = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch(v2, v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
