/*
 * XREFs of vCleanupMetaType
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteServerMetaFile
 */

__int64 __fastcall vCleanupMetaType(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 i; // rcx
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = a1;
  for ( i = 0LL; ; i = v5 )
  {
    result = HmgNextOwned(i, v2, (__int64)&v7);
    v5 = result;
    if ( !(_DWORD)result )
    {
      break;
    }
    v6 = WORD1(v7);
    if ( (BYTE2(v7) & 0x1F) == 0x15 )
    {
      LOBYTE(v6) = BYTE2(v7) & 0x1F;
      GreDeleteServerMetaFile(v7, v6);
    }
    v2 = a1;
  }
  return result;
}
