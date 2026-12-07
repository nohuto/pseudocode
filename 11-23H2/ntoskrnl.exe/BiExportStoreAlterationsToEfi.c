/*
 * XREFs of BiExportStoreAlterationsToEfi
 * Callers:
 *     BiExportStoreAlterationsToFirmware
 * Callees:
 *     BiBuildIdentifierList
 *     BiExportBcdObjects
 *     BiExportEfiBootManager
 *     BiFreeIdentifierList
 *     BiLogMessage
 */

__int64 __fastcall BiExportStoreAlterationsToEfi(HANDLE BcdStoreHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  int v6; // eax
  int v7; // edi
  __int64 *v9[3]; // [rsp+20h] [rbp-18h] BYREF

  BiLogMessage(2LL, (__int64)L"Exporting store alterations to efi", a3);
  v9[1] = (__int64 *)v9;
  v9[0] = (__int64 *)v9;
  v5 = BiBuildIdentifierList((__int64)BcdStoreHandle, v4, v9);
  if ( v5 < 0 )
  {
    goto LABEL_6;
  }
  v6 = BiExportBcdObjects(BcdStoreHandle, (const GUID **)v9);
  if ( v6 < 0 )
  {
    v5 = v6;
  }
  v7 = v5;
  v5 = BiExportEfiBootManager(BcdStoreHandle, v9);
  if ( v5 < 0 || (v5 = v7, v7 < 0) )
  {
LABEL_6:
    BiLogMessage(4LL, (__int64)L"BiExportStoreAlterationsToEfi failed %x", (unsigned int)v5);
  }
  BiFreeIdentifierList(v9);
  return (unsigned int)v5;
}
