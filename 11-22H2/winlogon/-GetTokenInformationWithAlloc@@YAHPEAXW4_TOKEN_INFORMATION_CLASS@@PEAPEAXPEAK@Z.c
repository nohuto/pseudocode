/*
 * XREFs of ?GetTokenInformationWithAlloc@@YAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAPEAXPEAK@Z @ 0x14009785C
 * Callers:
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x140096C50 (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall GetTokenInformationWithAlloc(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        void **a3,
        unsigned int *a4)
{
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  BOOL result; // eax
  BOOL TokenInformation; // edi
  void *v12; // rbx
  HANDLE v13; // rax
  DWORD v14; // ebx
  HANDLE v15; // rax
  void *v16; // rax
  void *v17; // rbx
  HANDLE v18; // rax

  *a4 = 128;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 0, 0x80uLL);
  *a3 = v9;
  if ( v9 )
  {
    result = GetTokenInformation(TokenHandle, TokenInformationClass, v9, *a4, a4);
    TokenInformation = result;
    if ( result )
      return result;
    v12 = *a3;
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v12);
    *a3 = 0LL;
    if ( GetLastError() != 122 )
      return TokenInformation;
    v14 = *a4;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 0, v14);
    *a3 = v16;
    if ( v16 )
    {
      TokenInformation = GetTokenInformation(TokenHandle, TokenInformationClass, v16, *a4, a4);
      if ( !TokenInformation )
      {
        v17 = *a3;
        v18 = GetProcessHeap();
        HeapFree(v18, 0, v17);
        *a3 = 0LL;
      }
      return TokenInformation;
    }
  }
  return 0;
}
