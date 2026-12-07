/*
 * XREFs of IoSetDependency
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     PipProcessRebuildPowerRelationsQueue
 *     PipSetDependency
 *     PnpAcquireDependencyRelationsLock
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall IoSetDependency(const UNICODE_STRING *a1, const UNICODE_STRING *a2, int a3)
{
  int v4; // ebx
  _DWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  const UNICODE_STRING *v6; // [rsp+28h] [rbp-30h]
  PCUNICODE_STRING v7[2]; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-18h]

  v5[1] = 0;
  HIDWORD(v7[0]) = 0;
  if ( a1 && a2 && (a3 & 3) != 0 && (a3 & 0xFFFFFFFC) == 0 )
  {
    if ( a1 == a2 )
    {
      return 3221225473LL;
    }
    v5[0] = 0;
    LODWORD(v7[0]) = 0;
    v6 = a1;
    v7[1] = a2;
    v8 = a3;
    PnpAcquireDependencyRelationsLock(1);
    v4 = PipSetDependency((__int64)v5, v7);
    ExReleaseResourceLite(&PiDependencyRelationsLock);
    PpDevNodeUnlockTree(0);
    if ( v4 >= 0 )
    {
      PipProcessRebuildPowerRelationsQueue();
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
