/*
 * XREFs of ndisIsOidAllowedFromUsermode
 * Callers:
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ndisIsOidAllowedFromUsermode_0
 *     ndisMethodDeviceOid
 * Callees:
 *     <none>
 */

char __fastcall ndisIsOidAllowedFromUsermode(int a1)
{
  _DWORD *v1; // rax

  v1 = &unk_1C00D8528;
  while ( *v1 != a1 )
  {
    if ( ++v1 == (_DWORD *)&unk_1C00D852C )
    {
      return 1;
    }
  }
  return 0;
}
