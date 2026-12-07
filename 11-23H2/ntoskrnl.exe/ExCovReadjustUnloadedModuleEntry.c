/*
 * XREFs of ExCovReadjustUnloadedModuleEntry
 * Callers:
 *     MiConstructLoaderEntry
 *     MiUnloadSystemImage
 * Callees:
 *     DbgPrintEx
 *     ExfAcquirePushLockExclusive
 *     ExfReleasePushLock
 *     ExpCovCreateUnloadedModuleEntry
 *     ExpCovDeleteUnloadedModuleEntry
 *     ExpCovReadFriendlyName
 *     KeLeaveCriticalRegion
 *     memmove
 *     RtlCompareMemory
 *     RtlCompareUnicodeString
 *     RtlFreeUnicodeString
 */

void __fastcall ExCovReadjustUnloadedModuleEntry(__int64 a1, char a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rdi
  UNICODE_STRING *v6; // rbx
  char v7; // si
  wchar_t *Buffer; // rdi
  _DWORD *v9; // rbp
  __int64 v10; // r10
  char *v11; // r9
  unsigned int v12; // edx
  UNICODE_STRING String2; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  if ( *(_QWORD *)(a1 + 128) )
  {
    CurrentThread = KeGetCurrentThread();
    String2.Buffer = 0LL;
    *(_DWORD *)&String2.Length = 0;
    --CurrentThread->KernelApcDisable;
    ExfAcquirePushLockExclusive((__int64)&ExpCovPushLock);
    v5 = ExpCovUnloadedModuleList;
    v6 = 0LL;
    v7 = 0;
    while ( (__int64 *)v5 != &ExpCovUnloadedModuleList )
    {
      v6 = (UNICODE_STRING *)v5;
      if ( ExpCovReadFriendlyName(*(_QWORD *)(a1 + 128), (const UNICODE_STRING *)(a1 + 72), &String2) >= 0
        && !RtlCompareUnicodeString((PCUNICODE_STRING)(v5 + 32), &String2, 1u) )
      {
        if ( String2.Buffer )
        {
          RtlFreeUnicodeString(&String2);
        }
        break;
      }
      if ( String2.Buffer )
      {
        RtlFreeUnicodeString(&String2);
      }
      v5 = *(_QWORD *)v5;
    }
    if ( !v6 || (__int64 *)v5 == &ExpCovUnloadedModuleList )
    {
      if ( !a2 )
      {
        v7 = 1;
      }
    }
    else
    {
      Buffer = v6[3].Buffer;
      v9 = *(_DWORD **)(a1 + 128);
      if ( v9[1] == *((_DWORD *)Buffer + 1)
        && v9[6] == *((_DWORD *)Buffer + 6)
        && v9[7] == *((_DWORD *)Buffer + 7)
        && RtlCompareMemory(v9 + 2, Buffer + 4, 0x10uLL) == 16 )
      {
        DbgPrintEx(0x7Eu, 2u, "COV: Entry for same versioned %wZ found\n", &v6[1], *(_QWORD *)&String2.Length);
        v10 = *(_QWORD *)(a1 + 128) + (unsigned int)v9[8];
        v11 = (char *)v6[3].Buffer + *((unsigned int *)Buffer + 8);
        if ( a2 )
        {
          memmove(
            (void *)(*(_QWORD *)(a1 + 128) + (unsigned int)v9[8]),
            (char *)v6[3].Buffer + *((unsigned int *)Buffer + 8),
            (unsigned int)v9[7]);
          ExpCovDeleteUnloadedModuleEntry(v6);
        }
        else
        {
          v12 = 0;
          if ( (*((_DWORD *)Buffer + 7) & 0xFFFFFFFC) != 0 )
          {
            do
            {
              _InterlockedOr((volatile signed __int32 *)&v11[4 * v12], *(_DWORD *)(v10 + 4LL * v12));
              ++v12;
            }
            while ( v12 < *((_DWORD *)Buffer + 7) >> 2 );
          }
        }
      }
      else
      {
        DbgPrintEx(0x7Eu, 2u, "COV: Entry for different versioned %wZ found\n", &v6[1], *(_QWORD *)&String2.Length);
        ExpCovDeleteUnloadedModuleEntry(v6);
        if ( !a2 )
        {
          v7 = 1;
        }
      }
    }
    ExfReleasePushLock(&ExpCovPushLock);
    KeLeaveCriticalRegion();
    if ( v7 )
    {
      ExpCovCreateUnloadedModuleEntry(a1);
    }
  }
}
