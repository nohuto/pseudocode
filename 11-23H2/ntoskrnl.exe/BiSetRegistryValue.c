/*
 * XREFs of BiSetRegistryValue
 * Callers:
 *     BcdSetElementDataWithFlags
 *     BcdSetSystemStore
 *     BiAddStoreFromFile
 *     BiCreateEfiEntry
 *     BiMarkTreatAsSystemStore
 *     BiSaveFirmwareVariable
 *     BiSetFirmwareModified
 *     BiSetObjectDescription
 * Callees:
 *     BiCloseKey
 *     BiOpenKey
 *     BiSanitizeHandle
 *     BiZwSetValueKey
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiSetRegistryValue(__int64 a1, const WCHAR *a2, const WCHAR *a3, ULONG a4, PVOID a5, ULONG a6)
{
  unsigned int i; // esi
  unsigned __int64 v11; // rax
  __int64 v12; // r8
  int v13; // ebx
  int v15[2]; // [rsp+38h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF

  DestinationString = 0LL;
  for ( i = 0; ; ++i )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    v11 = BiSanitizeHandle(a1);
    a1 = v11;
    *(_QWORD *)v15 = 0LL;
    if ( !a3 )
    {
      *(_QWORD *)v15 = v11;
LABEL_4:
      v13 = BiZwSetValueKey(*(void **)v15, &DestinationString, v12, a4, a5, a6);
      goto LABEL_5;
    }
    v13 = BiOpenKey(v11, a3, 0x2001Fu, v15);
    if ( v13 >= 0 )
    {
      goto LABEL_4;
    }
LABEL_5:
    if ( *(_QWORD *)v15 != a1 && *(_QWORD *)v15 )
    {
      BiCloseKey(*(void **)v15);
    }
    if ( v13 == -1073741443 )
    {
      __debugbreak();
      if ( i < 5 )
      {
        continue;
      }
    }
    break;
  }
  return (unsigned int)v13;
}
