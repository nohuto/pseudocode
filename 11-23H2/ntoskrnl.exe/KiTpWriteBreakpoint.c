/*
 * XREFs of KiTpWriteBreakpoint
 * Callers:
 *     KeSetTracepoint
 *     KiTpHandleTrap
 * Callees:
 *     KiTpWriteMemory
 *     MmWriteSystemImageTracepoint
 */

__int64 __fastcall KiTpWriteBreakpoint(__int64 a1, char a2)
{
  _BYTE *v4; // rdi
  char v5; // dl
  __int64 result; // rax
  void *v7; // r8
  char v8; // dl
  _KPROCESS *v9; // rcx
  char *v10; // r9
  int v11; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 50) || !VslVsmEnabled )
  {
    goto LABEL_12;
  }
  v4 = (_BYTE *)(a1 + 49);
  v5 = a2 && !*v4;
  result = MmWriteSystemImageTracepoint(*(_QWORD *)(a1 + 8), v5, a2);
  if ( !*v4 && (int)result >= 0 )
  {
    *v4 = 1;
    return result;
  }
  if ( (_DWORD)result == -1073741637 || (_DWORD)result == -1073741667 )
  {
LABEL_12:
    v7 = *(void **)(a1 + 8);
    v8 = *(_BYTE *)(a1 + 50);
    v9 = *(_KPROCESS **)(a1 + 16);
    if ( a2 )
    {
      v11 = 204;
      v10 = (char *)&v11;
    }
    else
    {
      v10 = (char *)(a1 + 51);
    }
    return KiTpWriteMemory(v9, v8, v7, v10);
  }
  return result;
}
