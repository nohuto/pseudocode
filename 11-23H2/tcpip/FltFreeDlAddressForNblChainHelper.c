/*
 * XREFs of FltFreeDlAddressForNblChainHelper @ 0x1C00E1AE8
 * Callers:
 *     FlSendNetBufferListChainComplete @ 0x1C007AE50 (FlSendNetBufferListChainComplete.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 */

void __fastcall FltFreeDlAddressForNblChainHelper(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 *v2; // rcx
  __int64 i; // rdi
  __int64 v4; // rax
  bool v5; // zf
  __int64 *v6; // rdx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 + 33;
      for ( i = v1[33]; i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 16) == 65537 )
        {
          v4 = *v2;
          while ( 1 )
          {
            v5 = *(_DWORD *)(v4 + 16) == 65537;
            v6 = (__int64 *)(v4 + 8);
            v4 = *(_QWORD *)(v4 + 8);
            if ( v5 )
              break;
            v2 = v6;
            if ( !v4 )
              goto LABEL_13;
          }
          *v2 = v4;
LABEL_13:
          ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                     (__int64)FltDlAddressBlockPool,
                                                     HIDWORD(KeGetPcr()[1].LockArray));
          ExFreeToLookasideListEx(ListIndex, (PVOID)i);
          break;
        }
      }
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
  }
}
