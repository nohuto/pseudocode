/*
 * XREFs of IoPerfRegistryUpdateConfig @ 0x1C01B7884
 * Callers:
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BAC90 (NtfsUpdateDynamicRegistrySettings.c)
 *     IoPerfInitialize @ 0x1C02B522C (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

__int64 IoPerfRegistryUpdateConfig()
{
  __int64 v0; // rdx
  __int64 result; // rax
  unsigned int v2; // r9d
  unsigned int i; // r8d
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r8

  v0 = (unsigned int)dword_1C00ACE4C;
  result = (unsigned int)(dword_1C00ACE4C - 1);
  if ( (unsigned int)result <= 0x1D4BE )
  {
    v2 = 0;
    if ( qword_1C00ACEC8 )
    {
      for ( i = 0; i < HIWORD(dword_1C00ACED8); result = HIWORD(dword_1C00ACED8) )
      {
        v4 = i++;
        *(_QWORD *)(qword_1C00ACEC8 + 24 * v4 + 8) = v0;
      }
    }
    if ( IoPerfGlobalContext && (_WORD)dword_1C00ACED8 )
    {
      do
      {
        v5 = v2++;
        v6 = 6 * v5;
        *(_QWORD *)(IoPerfGlobalContext + 8 * v6 + 24) = v0;
        *(_QWORD *)(IoPerfGlobalContext + 8 * v6 + 32) = qword_1C00ACEE0 * v0 / 1000;
        result = (unsigned __int16)dword_1C00ACED8;
      }
      while ( v2 < (unsigned __int16)dword_1C00ACED8 );
    }
  }
  return result;
}
