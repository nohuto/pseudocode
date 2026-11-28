/*
 * XREFs of sub_1C001ECF0 @ 0x1C001ECF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

_QWORD *__fastcall sub_1C001ECF0(char *Csq, _QWORD *Irp, PVOID PeekContext)
{
  char *v3; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD **v9; // rdx
  _QWORD *v10; // rax

  v3 = Csq - 4872;
  v6 = 0LL;
  sub_1C00117B0((ULONG_PTR)v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(*((_QWORD *)v3 + 2) + 64LL);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1213361008;
    *(_QWORD *)(v8 + 8) = Irp;
    *(_QWORD *)(v8 + 16) = PeekContext;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  v9 = (_QWORD **)(v3 + 4856);
  if ( Irp )
    v10 = (_QWORD *)Irp[21];
  else
    v10 = *v9;
  while ( v10 != v9 )
  {
    v6 = v10 - 21;
    if ( *(PVOID *)(v10[2] + 48LL) == PeekContext )
      break;
    v10 = (_QWORD *)*v10;
  }
  return v6;
}
