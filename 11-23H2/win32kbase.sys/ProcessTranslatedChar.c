/*
 * XREFs of ?ProcessTranslatedChar@@YAJPEAU_CHARHOOKSTRUCT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ClipboardCredentialMonitor__private_IsEnabledDeviceUsage
 *     Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage
 *     ImInspectChar
 */

__int64 __fastcall ProcessTranslatedChar(struct _CHARHOOKSTRUCT *a1)
{
  unsigned __int16 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int16 v5; // bx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx

  if ( !(unsigned int)Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage() )
  {
    return 0LL;
  }
  v2 = *((_WORD *)a1 + 9);
  v3 = v2;
  v4 = v2 & 2;
  LOWORD(v4) = v4 | 4;
  if ( (v2 & 4) == 0 )
  {
    LOWORD(v4) = *((_WORD *)a1 + 9) & 2;
  }
  v5 = v4 | 0x10;
  if ( (v2 & 0x10) == 0 )
  {
    v5 = v4;
  }
  LOWORD(v3) = *((_WORD *)a1 + 9) & 2;
  if ( (unsigned int)Feature_ClipboardCredentialMonitor__private_IsEnabledDeviceUsage(v4, v3) )
  {
    if ( (*((_BYTE *)a1 + 18) & 0x20) != 0 )
    {
      v5 |= 0x20u;
    }
  }
  v6 = *((_DWORD *)a1 + 5);
  v7 = *((_QWORD *)a1 + 3);
  v8 = *(_QWORD *)a1;
  *((_WORD *)a1 + 9) = v5;
  return ImInspectChar(v8, v7, v6, v5);
}
