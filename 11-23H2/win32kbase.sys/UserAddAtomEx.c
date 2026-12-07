/*
 * XREFs of UserAddAtomEx
 * Callers:
 *     <none>
 * Callees:
 *     ?LkdForAtomAdditionFailure@@YAXPEAXJ@Z
 *     UserSetLastError
 */

__int64 __fastcall UserAddAtomEx(__int64 a1, int a2, unsigned int a3)
{
  struct _RTL_ATOM_TABLE *v3; // rdi
  int v5; // ebx
  __int64 result; // rax
  ULONG v7; // eax
  RTL_ATOM v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = UserAtomTableHandle;
  v8 = 0;
  v5 = RtlAddAtomToAtomTableEx((__int64)UserAtomTableHandle, a1, (__int64)&v8, a3);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741773 )
  {
    LkdForAtomAdditionFailure(v3, v5);
    v7 = RtlNtStatusToDosError(v5);
    UserSetLastError(v7);
  }
  result = v8;
  if ( v8 )
  {
    if ( a2 )
    {
      RtlPinAtomInAtomTable(v3, v8);
      return v8;
    }
  }
  return result;
}
