/*
 * XREFs of ?GetFlagsAndCleanIconString@@YA?AW4IconItemFlags@@PEAG@Z @ 0x1800D0CA8
 * Callers:
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800D0AD0 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFlagsAndCleanIconString(_WORD *a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  _WORD *v3; // r8

  result = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  v3 = &a1[v2];
  while ( a1 != v3 )
  {
    switch ( *a1 )
    {
      case '>':
        result = (unsigned int)result | 1;
        break;
      case '\\':
        result = (unsigned int)result | 2;
        break;
      case '|':
        result = (unsigned int)result | 4;
        break;
      default:
        goto LABEL_8;
    }
    *a1 = 0;
LABEL_8:
    ++a1;
  }
  return result;
}
