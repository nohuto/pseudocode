/*
 * XREFs of CiTaskIndexLocate
 * Callers:
 *     CiDispatchCreateMmThreadClient
 *     CiTaskIndexCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall CiTaskIndexLocate(int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  _DWORD *v7; // rax
  char *v8; // rdx

  v6 = -1073740543;
  if ( a2 )
  {
    ExAcquirePushLockExclusiveEx(&CiTaskIndexListLock, 0);
    unk_1C0007198 = KeGetCurrentThread();
  }
  v7 = (_DWORD *)CiTaskIndexListHead;
  if ( (_QWORD *)CiTaskIndexListHead != &CiTaskIndexListHead )
  {
    while ( 1 )
    {
      v8 = (char *)(v7 - 42);
      if ( *(v7 - 6) == a1 )
      {
        break;
      }
      v7 = *(_DWORD **)v7;
      if ( v7 == (_DWORD *)&CiTaskIndexListHead )
      {
        goto LABEL_11;
      }
    }
    if ( a2 )
    {
      if ( *((_QWORD *)v8 + 17) != a2 )
      {
LABEL_12:
        unk_1C0007198 = 0LL;
        ExReleasePushLockExclusiveEx(&CiTaskIndexListLock, 0);
        return v6;
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)v8 + 6) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    *a3 = v8;
    v6 = 0;
  }
LABEL_11:
  if ( a2 )
  {
    goto LABEL_12;
  }
  return v6;
}
