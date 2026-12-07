/*
 * XREFs of IopEnumerateRelations
 * Callers:
 *     IopCheckIfMergeRequired
 *     PiEventBuildPdoList
 *     PiRestartRemovalRelations
 *     PnpBuildUnsafeRemovalDeviceList
 *     PnpCompileDeviceInstancePaths
 *     PnpDeleteLockedDeviceNodes
 *     PnpFinalizeDeviceRemovalForReset
 *     PnpInvalidateRelationsInList
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueuePendingSurpriseRemoval
 *     PnpTrackQueryRemoveDevices
 *     PnpUnlinkDeviceRemovalRelations
 * Callees:
 *     PipDeviceObjectListElementAt
 */

bool __fastcall IopEnumerateRelations(unsigned int **a1, int *a2, _QWORD *a3, _DWORD *a4, int *a5)
{
  bool v5; // r11
  int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // r8d
  int v12; // ecx

  v5 = 0;
  *a3 = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  v9 = *a2;
  if ( !*a2 || *((_BYTE *)a1 + 8) )
  {
    v10 = a2[1];
    v11 = **a1;
    if ( v10 < v11 )
    {
      if ( v9 )
      {
        v12 = v9 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
          {
            return v5;
          }
          v10 = v11 + ~v10;
        }
      }
      v5 = (int)PipDeviceObjectListElementAt(*a1, v10, a3, a4, a5) >= 0;
      ++a2[1];
    }
  }
  return v5;
}
