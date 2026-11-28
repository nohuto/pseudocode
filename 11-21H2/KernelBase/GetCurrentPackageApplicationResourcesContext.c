/*
 * XREFs of GetCurrentPackageApplicationResourcesContext @ 0x180082110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageApplicationResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  int v9; // eax

  v3 = 0;
  if ( a3 )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
    if ( ARI::Globals::packageId )
    {
      if ( a1 )
      {
LABEL_7:
        if ( a1 < *((_DWORD *)ARI::Globals::ppgStatic + 34)
          && (v7 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 18) + 8LL * a1)) != 0 )
        {
          *a3 = v7;
        }
        else
        {
          v3 = 1168;
        }
        goto LABEL_10;
      }
      if ( *((_DWORD *)ARI::Globals::ppgStatic + 30) != -1 )
      {
        v6 = *((_DWORD *)ARI::Globals::ppgStatic + 34);
        a1 = 0;
        if ( v6 )
        {
          while ( *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 18) + 8LL * a1) + 8LL) != *((_DWORD *)ARI::Globals::ppgStatic + 30) )
          {
            if ( ++a1 >= v6 )
              goto LABEL_11;
          }
          goto LABEL_7;
        }
      }
LABEL_11:
      v9 = 1168;
    }
    else
    {
      v9 = 15700;
    }
    v3 = v9;
LABEL_10:
    RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
    return v3;
  }
  return 87LL;
}
