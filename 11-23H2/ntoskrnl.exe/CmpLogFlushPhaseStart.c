/*
 * XREFs of CmpLogFlushPhaseStart
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall CmpLogFlushPhaseStart(__int64 a1, char a2)
{
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v4[5]; // [rsp+38h] [rbp-40h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_140C04390 > 4 )
  {
    v3 = a2;
    v4[4] = &v3;
    v6 = 0;
    v5 = 1;
    return tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, word_140036C12, 0LL, 0LL, 3, v4);
  }
  return result;
}
