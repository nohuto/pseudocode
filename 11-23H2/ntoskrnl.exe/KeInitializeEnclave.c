/*
 * XREFs of KeInitializeEnclave
 * Callers:
 *     MiInitializeEnclave
 * Callees:
 *     KiEncls
 */

__int64 __fastcall KeInitializeEnclave(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  bool v9; // zf
  int v10; // ebx
  __int64 result; // rax

  v9 = (KeFeatureBits & 0x10000000000LL) == 0;
  *a6 = 0;
  if ( v9 )
  {
    return 3221225659LL;
  }
  v10 = 16;
  while ( 1 )
  {
    result = KiEncls(2u, a2, a1, a4);
    if ( !(_DWORD)result )
    {
      break;
    }
    if ( (_DWORD)result != 128 )
    {
      *a6 = result;
      return 3221226639LL;
    }
    if ( !--v10 )
    {
      *a6 = 128;
      return 3221226029LL;
    }
  }
  return result;
}
