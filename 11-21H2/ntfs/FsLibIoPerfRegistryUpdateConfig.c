/*
 * XREFs of FsLibIoPerfRegistryUpdateConfig @ 0x1C01B33AC
 * Callers:
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     FsLibInitializeIoPerf @ 0x1C02A6DE8 (FsLibInitializeIoPerf.c)
 * Callees:
 *     <none>
 */

__int64 FsLibIoPerfRegistryUpdateConfig()
{
  __int64 v0; // rdx
  __int64 result; // rax
  unsigned int v2; // r9d
  unsigned int i; // r8d
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r8

  v0 = (unsigned int)dword_1C00A8EA4;
  result = (unsigned int)(dword_1C00A8EA4 - 1);
  if ( (unsigned int)result <= 0x1D4BE )
  {
    v2 = 0;
    if ( qword_1C00A8ED0 )
    {
      for ( i = 0; i < HIWORD(dword_1C00A8ED8); result = HIWORD(dword_1C00A8ED8) )
      {
        v4 = i++;
        *(_QWORD *)(qword_1C00A8ED0 + 24 * v4 + 8) = v0;
      }
    }
    if ( IoPerfGlobalContext && (_WORD)dword_1C00A8ED8 )
    {
      do
      {
        v5 = v2++;
        v6 = 6 * v5;
        *(_QWORD *)(IoPerfGlobalContext + 8 * v6 + 24) = v0;
        *(_QWORD *)(IoPerfGlobalContext + 8 * v6 + 32) = qword_1C00A8EE0 * v0 / 1000;
        result = (unsigned __int16)dword_1C00A8ED8;
      }
      while ( v2 < (unsigned __int16)dword_1C00A8ED8 );
    }
  }
  return result;
}
