/*
 * XREFs of NtRIMAreSiblingDevices
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsUsermodeRIMAccessAllowed
 *     RIMAreSiblingDevices
 */

__int64 __fastcall NtRIMAreSiblingDevices(char *a1, char *a2, _DWORD *a3)
{
  if ( (unsigned int)ApiSetEditionIsUsermodeRIMAccessAllowed() )
  {
    return RIMAreSiblingDevices(a1, a2, a3, 1);
  }
  else
  {
    return 3221225506LL;
  }
}
