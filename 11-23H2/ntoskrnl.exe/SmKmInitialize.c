/*
 * XREFs of SmKmInitialize
 * Callers:
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 * Callees:
 *     memset
 */

void *__fastcall SmKmInitialize(__int64 a1)
{
  void *result; // rax

  memset((void *)a1, 0, 0x1B8uLL);
  *(_DWORD *)(a1 + 432) = -1;
  result = &SMKM_STORE_MGR<SM_TRAITS>::SmStoreMgrCallback;
  *(_QWORD *)(a1 + 256) = &SMKM_STORE_MGR<SM_TRAITS>::SmStoreMgrCallback;
  return result;
}
