/*
 * XREFs of sub_18003E854 @ 0x18003E854
 * Callers:
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

void __fastcall sub_18003E854(__int64 a1)
{
  unsigned int v2; // eax
  _QWORD *v3; // rcx
  __int64 v4; // rbx
  _QWORD *v5; // rax

  RtlAcquireSRWLockExclusive(&stru_180383DD0);
  if ( Ptr )
  {
    v2 = 0;
    if ( dword_1803821C0 )
    {
      v3 = Ptr;
      while ( *v3 != a1 )
      {
        ++v2;
        v3 += 2;
        if ( v2 >= dword_1803821C0 )
          goto LABEL_2;
      }
      v4 = 2LL * v2;
      CloseHandle(*((HANDLE *)Ptr + 2 * v2 + 1));
      v5 = Ptr;
      *((_QWORD *)Ptr + v4) = 0LL;
      v5[v4 + 1] = 0LL;
    }
  }
LABEL_2:
  RtlReleaseSRWLockExclusive(&stru_180383DD0);
}
