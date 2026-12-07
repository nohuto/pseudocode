/*
 * XREFs of SdbpCheckForMatch
 * Callers:
 *     SdbpCheckExe
 *     SdbpCheckKObject
 * Callees:
 *     SdbFindFirstTag
 *     SdbpGetExeEntryFlags
 *     SdbpMatchList
 *     SdbpMatchOsVersion
 *     SdbReadWORDTag
 */

__int64 __fastcall SdbpCheckForMatch(__int64 a1, _RTL_RUN_ONCE *a2, unsigned int a3, __int64 a4, _DWORD *a5, int *a6)
{
  unsigned int v9; // ebx
  int v11; // r15d
  BOOL v12; // r12d
  __int64 result; // rax
  _DWORD *v14; // rdi
  unsigned int FirstTag; // eax
  BOOL v16; // [rsp+38h] [rbp-30h]
  unsigned int v17; // [rsp+88h] [rbp+20h] BYREF

  v9 = 0;
  v17 = 0;
  v11 = 1;
  v12 = SdbFindFirstTag((__int64)a2, a3, 4109) != 0;
  if ( SdbpMatchOsVersion((__int64)a2, a3) )
  {
    if ( (unsigned int)SdbpMatchList(&v17, 0LL, a1, a2, a3, a4, 0, v16)
      && (v9 = v17) != 0
      && (unsigned int)SdbpGetExeEntryFlags((__int64)a2, a3, a6) )
    {
      v14 = a5;
      if ( a5 )
      {
        FirstTag = SdbFindFirstTag((__int64)a2, a3, 12289);
        if ( FirstTag )
        {
          *v14 = (unsigned __int16)SdbReadWORDTag((__int64)a2, FirstTag, 2u);
        }
        else
        {
          *v14 = 2;
        }
      }
    }
    else
    {
      v9 = 0;
    }
  }
  if ( !*(_DWORD *)(a4 + 80) || v12 )
  {
    v11 = 0;
  }
  result = v9;
  *(_DWORD *)(a4 + 80) = v11;
  return result;
}
