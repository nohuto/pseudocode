/*
 * XREFs of ?Initialize@InkProcessor@@SAJXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??0InkProcessor@@AEAA@XZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall InkProcessor::Initialize(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  InkProcessor *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  InkProcessor *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+38h] [rbp-40h] BYREF
  int *v15; // [rsp+58h] [rbp-20h]
  int v16; // [rsp+60h] [rbp-18h]
  int v17; // [rsp+64h] [rbp-14h]

  v3 = 0;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 3448) )
  {
    v4 = (InkProcessor *)Win32AllocPoolZInit(112LL, 1349217865LL);
    if ( v4 )
    {
      v8 = InkProcessor::InkProcessor(v4);
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)(SGDGetUserSessionState(v6, v5, v7) + 3448) = v8;
    if ( !*(_QWORD *)(SGDGetUserSessionState(v10, v9, v11) + 3448) )
    {
      v3 = -1073741801;
      if ( (unsigned int)dword_1C035A0A8 > 2 )
      {
        v17 = 0;
        v15 = &v13;
        v13 = -1073741801;
        v16 = 4;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C035A0A8,
          (unsigned __int8 *)dword_1C0321886,
          0LL,
          0LL,
          3u,
          &v14);
      }
    }
  }
  return v3;
}
