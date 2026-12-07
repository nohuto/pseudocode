/*
 * XREFs of x86BiosWriteCmosPort
 * Callers:
 *     x86BiosWriteIoSpace
 * Callees:
 *     x86BiosWriteCmosPortByte
 */

__int64 __fastcall x86BiosWriteCmosPort(int a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8

  v3 = (unsigned __int16)a2;
  v5 = (unsigned __int16)a2;
  LOBYTE(a2) = a3;
  v6 = a3;
  result = x86BiosWriteCmosPortByte(v5, a2, a3);
  if ( a1 > 0 )
  {
    result = x86BiosWriteCmosPortByte((unsigned int)(v3 + 1), v6 >> 8, v8);
    if ( a1 > 1 )
    {
      x86BiosWriteCmosPortByte((unsigned int)(v3 + 2), HIWORD(v6), v9);
      LOBYTE(v10) = HIBYTE(v6);
      return x86BiosWriteCmosPortByte((unsigned int)(v3 + 3), v10, v11);
    }
  }
  return result;
}
