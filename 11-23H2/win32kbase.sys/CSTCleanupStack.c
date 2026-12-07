/*
 * XREFs of CSTCleanupStack
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callees:
 *     ?CSTPop@@YAHPEAIPEAPEAX@Z
 *     Win32FreePool
 */

__int64 __fastcall CSTCleanupStack(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rbx
  char *v3; // rcx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 0LL;
  result = SGDGetUserSessionState(a1);
  if ( *(_QWORD *)(result + 8) )
  {
    while ( 1 )
    {
      result = CSTPop(&v4, &v5);
      if ( !(_DWORD)result )
      {
        return result;
      }
      if ( v4 == 2 || v4 == 4 )
      {
        break;
      }
      if ( v4 == 8 )
      {
        v2 = v5;
        if ( *(_QWORD *)v5 )
        {
          Win32FreePool(*(char **)v5);
          *v2 = 0LL;
        }
LABEL_9:
        v3 = (char *)v2[1];
        if ( v3 )
        {
          Win32FreePool(v3);
          v2[1] = 0LL;
        }
      }
    }
    v2 = v5;
    goto LABEL_9;
  }
  return result;
}
