/*
 * XREFs of IoReserveDependency
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     PipSetDependency
 *     PnpAcquireDependencyRelationsLock
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall IoReserveDependency(__int64 a1, const UNICODE_STRING *a2, int a3)
{
  unsigned int v3; // ebx
  _DWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h]
  PCUNICODE_STRING v7[2]; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-18h]

  v5[1] = 0;
  HIDWORD(v7[0]) = 0;
  if ( a1 && a2 && a2->Length && (a3 & 3) != 0 && (a3 & 0xFFFFFFFC) == 0 )
  {
    LODWORD(v7[0]) = 1;
    v7[1] = a2;
    v8 = a3;
    v5[0] = 0;
    v6 = a1;
    PnpAcquireDependencyRelationsLock(1);
    v3 = PipSetDependency((__int64)v5, v7);
    ExReleaseResourceLite(&PiDependencyRelationsLock);
    PpDevNodeUnlockTree(0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
