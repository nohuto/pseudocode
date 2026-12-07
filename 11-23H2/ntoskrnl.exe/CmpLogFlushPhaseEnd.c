/*
 * XREFs of CmpLogFlushPhaseEnd
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall CmpLogFlushPhaseEnd(__int64 a1, char a2, int a3)
{
  __int64 result; // rax
  char v4; // [rsp+30h] [rbp-68h] BYREF
  int v5; // [rsp+34h] [rbp-64h] BYREF
  _QWORD v6[5]; // [rsp+40h] [rbp-58h] BYREF
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  int *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140C04390 > 4 )
  {
    v4 = a2;
    v6[4] = &v4;
    v8 = 0;
    v7 = 1;
    v9 = &v5;
    v11 = 0;
    v5 = a3;
    v10 = 4;
    return tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, &byte_140036C6F, 0LL, 0LL, 4, v6);
  }
  return result;
}
