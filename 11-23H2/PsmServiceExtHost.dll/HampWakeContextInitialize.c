/*
 * XREFs of ?HampWakeContextInitialize@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KKPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 * Callers:
 *     ?HampWakeContextFindOrCreate@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KPEAXPEAPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     memset_0
 */

void __fastcall HampWakeContextInitialize(struct _HAM_WAKE_REFERENCE_MANAGER *a1, void *a2, int a3, _RTL_SRWLOCK *a4)
{
  char Ptr; // al

  memset_0(&a4[7], 0, 0x88uLL);
  a4->Ptr = 0LL;
  a4[1].Ptr = 0LL;
  a4[4].Ptr = (char *)a1 + 32;
  a4[3].Ptr = (PVOID)1;
  a4[2].Ptr = (PVOID)-1LL;
  *(_OWORD *)&a4[5].Ptr = 0LL;
  RtlInitializeSRWLock(a4 + 5);
  LODWORD(a4[6].Ptr) = 0;
  *(_OWORD *)&a4[8].Ptr = 0LL;
  a4[10].Ptr = (PVOID)-1LL;
  Ptr = (char)a4[23].Ptr;
  a4[21].Ptr = a2;
  LOBYTE(a4[23].Ptr) = Ptr & 0x8F | 0x40;
  LODWORD(a4[22].Ptr) = a3;
  a4[7].Ptr = a1;
  a4[11].Ptr = (PVOID)-1LL;
  *(_OWORD *)&a4[16].Ptr = 0LL;
  *(_OWORD *)&a4[18].Ptr = 0LL;
  a4[20].Ptr = 0LL;
}
