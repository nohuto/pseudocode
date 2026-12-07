/*
 * XREFs of ?HampDepLinkInitialize@@YAX_K0PEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_LINK@@@Z
 * Callers:
 *     ?HampDepGroupCreateLink@@YAJPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_LINK_ID@@PEAPEAU_HAM_DEPENDENCY_LINK@@@Z
 * Callees:
 *     memset_0
 */

void __fastcall HampDepLinkInitialize(void *a1, void *a2, struct _HAM_DEPENDENCY_GROUP *a3, _RTL_SRWLOCK *a4)
{
  memset_0(a4, 0, 0x60uLL);
  RtlInitializeSRWLock(a4 + 6);
  LODWORD(a4[7].Ptr) = 0;
  a4->Ptr = 0LL;
  a4[1].Ptr = 0LL;
  a4[2].Ptr = (PVOID)-1LL;
  a4[9].Ptr = &a4[8];
  a4[8].Ptr = &a4[8];
  a4[11].Ptr = &a4[10];
  a4[10].Ptr = &a4[10];
  a4[3].Ptr = a1;
  a4[4].Ptr = a2;
  if ( _InterlockedIncrement64((volatile signed __int64 *)a3 + 12) <= 1 )
  {
    __fastfail(0xEu);
  }
  a4[5].Ptr = a3;
}
