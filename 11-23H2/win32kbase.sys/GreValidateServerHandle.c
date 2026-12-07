/*
 * XREFs of GreValidateServerHandle
 * Callers:
 *     <none>
 * Callees:
 *     HmgLockIgnoreOwner
 *     HmgValidHandle
 */

__int64 __fastcall GreValidateServerHandle(struct HOBJ__ *a1, int a2)
{
  unsigned int v3; // ebx
  struct OBJECT *v4; // rax
  int v5; // ecx

  if ( a2 != 4 )
  {
    return HmgValidHandle((__int64)a1, a2);
  }
  v3 = 0;
  v4 = HmgLockIgnoreOwner(a1, 4);
  if ( v4 )
  {
    v5 = *((_DWORD *)v4 + 20);
    _InterlockedDecrement((volatile signed __int32 *)v4 + 3);
    LOBYTE(v3) = v5 == 0;
  }
  return v3;
}
