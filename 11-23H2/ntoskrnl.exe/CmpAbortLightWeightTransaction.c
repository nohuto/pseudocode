/*
 * XREFs of CmpAbortLightWeightTransaction
 * Callers:
 *     CmpCommitLightWeightTransaction
 *     CmpRollbackLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpCleanupLightWeightTransaction
 *     CmpTransMgrRollback
 */

void __fastcall CmpAbortLightWeightTransaction(__int64 a1)
{
  _QWORD *v2; // rbx
  int v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v3 = 0;
  if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 1LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, &dword_140037554, 0LL, 0LL, 2, v4);
  }
  v2 = *(_QWORD **)(a1 + 16);
  if ( v2 )
  {
    CmpTransMgrRollback((__int64)v2, &v3);
    CmpCleanupLightWeightTransaction(v2, 8);
  }
  if ( (unsigned int)dword_140C04390 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_140C04390, 1LL) )
    {
      v7 = 0;
      v6 = 4;
      v5 = &v3;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, &word_14003751E, 0LL, 0LL, 3, v4);
    }
  }
}
