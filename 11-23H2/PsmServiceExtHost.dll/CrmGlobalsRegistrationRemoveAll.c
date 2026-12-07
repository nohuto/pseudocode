/*
 * XREFs of CrmGlobalsRegistrationRemoveAll
 * Callers:
 *     CrmGlobalsCleanup
 * Callees:
 *     CrmGlobalsRegistrationsDeleteRoutine
 */

void CrmGlobalsRegistrationRemoveAll()
{
  DWORD CurrentThreadId; // eax
  __int64 Root; // rcx
  char v2; // al
  int v3; // edi
  _QWORD *v4; // rdx
  __int64 *v5; // rax
  unsigned __int64 v6; // rbx
  char v7; // dl

  RtlAcquireSRWLockExclusive(&SRWLock);
  CurrentThreadId = GetCurrentThreadId();
  Root = (__int64)Tree.Root;
  dword_1800DC1B8 = CurrentThreadId;
  v2 = (char)Tree.8;
  if ( (*(_BYTE *)&Tree.8 & 1) != 0 && Tree.Root )
  {
    Root = (unsigned __int64)&Tree ^ (unsigned __int64)Tree.Root;
  }
  v3 = *(_BYTE *)&Tree.8 & 1;
  if ( Root )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( *(_QWORD *)Root )
        {
          v4 = (_QWORD *)Root;
          if ( v3 )
          {
            Root ^= *(_QWORD *)Root;
          }
          else
          {
            Root = *(_QWORD *)Root;
          }
          *v4 = 0LL;
        }
        v5 = (__int64 *)(Root + 8);
        if ( !*(_QWORD *)(Root + 8) )
        {
          break;
        }
        if ( v3 )
        {
          Root ^= *v5;
        }
        else
        {
          Root = *v5;
        }
        *v5 = 0LL;
      }
      v6 = *(_QWORD *)(Root + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v3 && v6 )
      {
        v6 ^= Root;
      }
      CrmGlobalsRegistrationsDeleteRoutine(Root, 0LL);
      if ( !v6 )
      {
        break;
      }
      Root = v6;
    }
    v2 = (char)Tree.8;
  }
  Tree = 0LL;
  v7 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
  if ( (v2 & 1) != 0 )
  {
    v7 = 1;
  }
  dword_1800DC1B8 = 0;
  *(_BYTE *)&Tree.8 = v7;
  RtlReleaseSRWLockExclusive(&SRWLock);
}
