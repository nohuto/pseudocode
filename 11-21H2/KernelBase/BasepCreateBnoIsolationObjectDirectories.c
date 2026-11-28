/*
 * XREFs of BasepCreateBnoIsolationObjectDirectories @ 0x180144840
 * Callers:
 *     BasepProcessBnoIsolationParameter @ 0x180144E70 (BasepProcessBnoIsolationParameter.c)
 * Callees:
 *     BasepGetNamedObjectDirectoryForToken @ 0x180031340 (BasepGetNamedObjectDirectoryForToken.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x180144A28 (BasepCreateBnoIsolationSymbolicLinks.c)
 */

__int64 __fastcall BasepCreateBnoIsolationObjectDirectories(HANDLE TokenHandle, __int64 a2)
{
  HANDLE *Heap; // rbx
  __int64 v3; // r14
  HANDLE v5; // rdi
  int NamedObjectDirectoryForToken; // edi
  HANDLE *v7; // rsi
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+20h] BYREF
  HANDLE TokenHandlea; // [rsp+98h] [rbp+28h] BYREF

  *(_QWORD *)(a2 + 24) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  Heap = 0LL;
  TokenHandlea = 0LL;
  v3 = 0LL;
  Handle = 0LL;
  v5 = TokenHandle;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( !TokenHandle )
  {
    NamedObjectDirectoryForToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandlea);
    if ( NamedObjectDirectoryForToken < 0 )
      goto LABEL_10;
    v5 = TokenHandlea;
  }
  v3 = 5LL;
  Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x28uLL);
  if ( Heap )
  {
    NamedObjectDirectoryForToken = BasepGetNamedObjectDirectoryForToken(v5, 1, 0, 15LL, &Handle);
    if ( NamedObjectDirectoryForToken >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Attributes = 128;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)a2;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      NamedObjectDirectoryForToken = NtCreateDirectoryObjectEx(Heap, 0xFu, &ObjectAttributes, 0LL, 1u);
      if ( NamedObjectDirectoryForToken >= 0 )
      {
        NamedObjectDirectoryForToken = BasepCreateBnoIsolationSymbolicLinks(
                                         Handle,
                                         (__int64)(Heap + 2),
                                         (__int64)(Heap + 3),
                                         (__int64)(Heap + 4));
        if ( NamedObjectDirectoryForToken >= 0 )
        {
          *(_QWORD *)(a2 + 24) = Heap;
          Heap = 0LL;
          *(_DWORD *)(a2 + 16) = 5;
        }
      }
    }
  }
  else
  {
    NamedObjectDirectoryForToken = -1073741801;
  }
LABEL_10:
  if ( TokenHandlea )
    NtClose(TokenHandlea);
  if ( Handle )
    NtClose(Handle);
  if ( Heap )
  {
    if ( (_DWORD)v3 )
    {
      v7 = Heap;
      do
      {
        if ( *v7 )
          NtClose(*v7);
        ++v7;
        --v3;
      }
      while ( v3 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return (unsigned int)NamedObjectDirectoryForToken;
}
