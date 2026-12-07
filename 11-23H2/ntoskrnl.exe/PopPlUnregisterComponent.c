/*
 * XREFs of PopPlUnregisterComponent
 * Callers:
 *     PopPlUnregisterDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall PopPlUnregisterComponent(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v4[5]; // [rsp+40h] [rbp-58h] BYREF
  int v5; // [rsp+68h] [rbp-30h]
  int v6; // [rsp+6Ch] [rbp-2Ch]
  __int64 v7; // [rsp+70h] [rbp-28h]
  int v8; // [rsp+78h] [rbp-20h]
  int v9; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140C03950 > 5 )
  {
    v3 = 1;
    v4[4] = &v3;
    v6 = 0;
    v5 = 2;
    v7 = a1;
    v9 = 0;
    v8 = 16;
    result = tlgWriteTransfer_EtwWriteTransfer(&dword_140C03950, &dword_14003233C, 0LL, 0LL, 4, v4);
  }
  *(_QWORD *)(a1 + 432) = 0LL;
  return result;
}
