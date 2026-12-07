/*
 * XREFs of SmPageRead
 * Callers:
 *     MiIssueHardFaultIo
 *     MiMakeOutswappedPageResident
 *     MiPfExecuteReadList
 * Callees:
 *     ?SmKeyConvert@@YAJPEAT_MM_STORE_KEY@@PEAT_SM_PAGE_KEY@@@Z
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 */

__int64 __fastcall SmPageRead(
        __int64 a1,
        union _MM_STORE_KEY *a2,
        unsigned __int64 a3,
        __int64 a4,
        struct _KTHREAD *a5)
{
  __int64 v6; // r10
  __int64 v7; // r11
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0;
  SmKeyConvert(a2, (union _SM_PAGE_KEY *)&v9);
  return SMKM_STORE_MGR<SM_TRAITS>::SmPageRead(*(_QWORD *)(v6 + 24), &v9, a3, v7, a5);
}
