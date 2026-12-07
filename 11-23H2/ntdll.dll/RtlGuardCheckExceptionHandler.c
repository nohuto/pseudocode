/*
 * XREFs of RtlGuardCheckExceptionHandler
 * Callers:
 *     RcFrameConsolidation
 *     RtlGuardRestoreContext
 * Callees:
 *     bsearch_s
 *     LdrControlFlowGuardEnforced
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlFailFast2
 *     RtlpxLookupFunctionTable
 */

__int64 __fastcall RtlGuardCheckExceptionHandler(PVOID BaseAddress, char a2, char *a3)
{
  char v6; // bl
  PVOID v7; // rbp
  _DWORD *Config; // rax
  const void **v9; // rdx
  rsize_t v10; // r8
  unsigned int v11; // eax
  PVOID BaseOfImage[7]; // [rsp+30h] [rbp-38h] BYREF
  int Key; // [rsp+88h] [rbp+20h] BYREF

  if ( !LdrControlFlowGuardEnforced() )
  {
    if ( !a3 )
    {
      return 0LL;
    }
    v6 = 1;
LABEL_16:
    *a3 = v6;
    return 0LL;
  }
  v6 = 0;
  if ( (unsigned __int64)BaseAddress < *((_QWORD *)&xmmword_18019C530 + 1)
    || (unsigned __int64)BaseAddress >= *((_QWORD *)&xmmword_18019C530 + 1)
                                      + (unsigned __int64)(unsigned int)qword_18019C540 )
  {
    RtlpxLookupFunctionTable(BaseAddress, (__int64 *)BaseOfImage);
  }
  else
  {
    *(_OWORD *)BaseOfImage = xmmword_18019C530;
  }
  v7 = BaseOfImage[1];
  if ( BaseOfImage[1]
    && (Config = LdrImageDirectoryEntryToLoadConfig(BaseOfImage[1]), (v9 = (const void **)Config) != 0LL)
    && *Config >= 0x118u
    && (Config[36] & 0x400000) != 0
    && *((_QWORD *)Config + 33) > (unsigned __int64)v7
    && ((Key = (_DWORD)BaseAddress - (_DWORD)v7, v10 = *((_QWORD *)Config + 34), v11 = (Config[36] >> 28) + 4, !v10)
     || !bsearch_s(&Key, v9[33], v10, v11, RtlpTargetCompare, 0LL)) )
  {
    if ( !a2 )
    {
      RtlFailFast2(0x26u, (__int64)BaseAddress);
    }
  }
  else
  {
    v6 = 1;
  }
  if ( a3 )
  {
    goto LABEL_16;
  }
  return 0LL;
}
