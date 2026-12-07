/*
 * XREFs of CrmGlobalsRegistrationRemoveAll
 * Callers:
 *     CrmGlobalsCleanup
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmGlobalsRegistrationsDeleteRoutine
 */

void CrmGlobalsRegistrationRemoveAll()
{
  char v0; // al
  __int64 Root; // rcx
  int v2; // edi
  _QWORD *v3; // rdx
  __int64 *v4; // rax
  unsigned __int64 v5; // rbx

  CempLockAcquireExclusive((__int64)&stru_1800EBB88);
  v0 = (char)Parent.8;
  Root = (__int64)Parent.Root;
  if ( (*(_BYTE *)&Parent.8 & 1) != 0 && Parent.Root )
  {
    Root = (unsigned __int64)&Parent ^ (unsigned __int64)Parent.Root;
  }
  v2 = *(_BYTE *)&Parent.8 & 1;
  if ( Root )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( *(_QWORD *)Root )
        {
          v3 = (_QWORD *)Root;
          if ( v2 )
          {
            Root ^= *(_QWORD *)Root;
          }
          else
          {
            Root = *(_QWORD *)Root;
          }
          *v3 = 0LL;
        }
        v4 = (__int64 *)(Root + 8);
        if ( !*(_QWORD *)(Root + 8) )
        {
          break;
        }
        if ( v2 )
        {
          Root ^= *v4;
        }
        else
        {
          Root = *v4;
        }
        *v4 = 0LL;
      }
      v5 = *(_QWORD *)(Root + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v2 && v5 )
      {
        v5 ^= Root;
      }
      CrmGlobalsRegistrationsDeleteRoutine(Root, 0LL);
      if ( !v5 )
      {
        break;
      }
      Root = v5;
    }
    v0 = (char)Parent.8;
  }
  Parent = 0LL;
  if ( (v0 & 1) != 0 )
  {
    *(_BYTE *)&Parent.8 = 1;
  }
  dword_1800EBB90 = 0;
  RtlReleaseSRWLockExclusive(&stru_1800EBB88);
}
