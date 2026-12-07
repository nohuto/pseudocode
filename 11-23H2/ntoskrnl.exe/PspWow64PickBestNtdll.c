/*
 * XREFs of PspWow64PickBestNtdll
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     PsQuerySystemDllInfo
 */

__int64 __fastcall PspWow64PickBestNtdll(__int64 a1)
{
  int v1; // r8d
  _UNKNOWN **SystemDllInfo; // rax
  unsigned int v3; // r8d
  __int16 v4; // r9
  int v5; // edx
  _UNKNOWN **v6; // rax
  unsigned int v7; // edx
  __int16 v8; // r9

  if ( a1 && *(char *)(a1 + 9) < 0 )
  {
    v1 = 0;
    while ( 1 )
    {
      SystemDllInfo = PsQuerySystemDllInfo(v1);
      if ( SystemDllInfo )
      {
        if ( (*(_BYTE *)SystemDllInfo & 0xC) == 0xC && *((_WORD *)SystemDllInfo + 1) == v4 )
        {
          return v3;
        }
      }
      v1 = v3 + 1;
      if ( v1 >= 7 )
      {
        goto LABEL_6;
      }
    }
  }
  else
  {
LABEL_6:
    v5 = 0;
    while ( 1 )
    {
      v6 = PsQuerySystemDllInfo(v5);
      if ( v6 )
      {
        if ( (*(_DWORD *)v6 & 8) != 0 && *((_WORD *)v6 + 1) == v8 )
        {
          break;
        }
      }
      v5 = v7 + 1;
      if ( v5 >= 7 )
      {
        return 0LL;
      }
    }
    return v7;
  }
}
