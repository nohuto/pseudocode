/*
 * XREFs of PiSwFreePdoAssociationsList
 * Callers:
 *     PiSwDeviceFree
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiSwPdoAssociationFree
 */

void __fastcall PiSwFreePdoAssociationsList(PVOID **a1)
{
  PVOID *v2; // rbx
  PVOID *v3; // rax
  struct _KTHREAD *CurrentThread; // rax
  PVOID **v5; // rdx
  PVOID **v6; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == (PVOID *)a1 )
    {
      break;
    }
    if ( v2[1] != a1 )
    {
      goto LABEL_7;
    }
    v3 = (PVOID *)*v2;
    if ( *((PVOID **)*v2 + 1) != v2
      || (*a1 = v3,
          v3[1] = a1,
          CurrentThread = KeGetCurrentThread(),
          --CurrentThread->KernelApcDisable,
          ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u),
          v5 = (PVOID **)v2[2],
          v5[1] != v2 + 2)
      || (v6 = (PVOID **)v2[3], *v6 != v2 + 2) )
    {
LABEL_7:
      __fastfail(3u);
    }
    *v6 = (PVOID *)v5;
    v5[1] = (PVOID *)v6;
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
    PiSwPdoAssociationFree(v2);
  }
}
