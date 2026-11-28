/*
 * XREFs of GetCurrentPackageApplicationResourcesContext @ 0x180104280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageApplicationResourcesContext(unsigned int i, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  int v6; // r8d
  __int64 v8; // rdx

  v3 = 0;
  if ( !a3 )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    if ( i )
    {
LABEL_11:
      if ( i < *((_DWORD *)ARI::Globals::ppgStatic + 36)
        && (v8 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 19) + 8LL * i)) != 0 )
      {
        *a3 = v8;
      }
      else
      {
        v3 = 1168;
      }
      RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
      return v3;
    }
    else
    {
      v6 = *((_DWORD *)ARI::Globals::ppgStatic + 32);
      if ( v6 != -1 )
      {
        for ( i = 0; i < *((_DWORD *)ARI::Globals::ppgStatic + 36); ++i )
        {
          if ( *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 19) + 8LL * i) + 8LL) == v6 )
            goto LABEL_11;
        }
      }
      RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
      return 1168LL;
    }
  }
  else
  {
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return 15700LL;
  }
}
