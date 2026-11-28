/*
 * XREFs of FltFreeDlAddressForNblChainHelper @ 0x1C00D0E0E
 * Callers:
 *     FlSendNetBufferListChainComplete @ 0x1C007C270 (FlSendNetBufferListChainComplete.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FltFreeDlAddressForNblChainHelper(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 *v2; // rcx
  __int64 i; // rbx
  __int64 v4; // rax
  bool v5; // zf
  __int64 *v6; // rdx
  unsigned __int64 ListIndex; // rsi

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
          ListIndex = PplpRetrieveListIndex((__int64)FltDlAddressBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
          ++*(_DWORD *)(ListIndex + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)i);
          }
          else
          {
            ++*(_DWORD *)(ListIndex + 32);
            (*(void (__fastcall **)(__int64, unsigned __int64))(ListIndex + 56))(i, ListIndex);
          }
          break;
        }
      }
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
  }
}
