/*
 * XREFs of UserIsCurrentProcessImmersive
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserIsCurrentProcessImmersive(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rax

  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1, a2, a3);
  v7 = 0;
  if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
  {
    v8 = PsGetCurrentProcessWin32Process(v5, v4, v6);
    if ( v8 )
    {
      v8 &= -(__int64)(*(_QWORD *)v8 != 0LL);
    }
    if ( (*(_DWORD *)(v8 + 824) & 0x30) == 0x10 )
    {
      return 1;
    }
  }
  return v7;
}
