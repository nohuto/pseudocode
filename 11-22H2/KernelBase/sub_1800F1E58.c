/*
 * XREFs of sub_1800F1E58 @ 0x1800F1E58
 * Callers:
 *     sub_1800B6B6C @ 0x1800B6B6C (sub_1800B6B6C.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800EBD30 @ 0x1800EBD30 (sub_1800EBD30.c)
 *     sub_1800ED9A4 @ 0x1800ED9A4 (sub_1800ED9A4.c)
 *     sub_1800F1C98 @ 0x1800F1C98 (sub_1800F1C98.c)
 */

char __fastcall sub_1800F1E58(int a1)
{
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v5[14]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v6[8]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v7[14]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v9[14]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v10[8]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v11[14]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v12[8]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v13[14]; // [rsp+248h] [rbp+148h] BYREF
  _BYTE v14[8]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _QWORD v15[14]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v16[8]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v17[14]; // [rsp+338h] [rbp+238h] BYREF
  _BYTE v18[8]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _QWORD v19[14]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v20[8]; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v21[14]; // [rsp+428h] [rbp+328h] BYREF
  _BYTE v22[8]; // [rsp+498h] [rbp+398h] BYREF
  _QWORD v23[14]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v24[112]; // [rsp+510h] [rbp+410h] BYREF
  __int64 v25; // [rsp+580h] [rbp+480h]
  _UNKNOWN *retaddr; // [rsp+598h] [rbp+498h]

  LOBYTE(v2) = sub_1800ED9A4(dword_180384720);
  if ( (_BYTE)v2 )
  {
    v25 = 0LL;
    v5[0] = off_1802298A0;
    v5[1] = sub_1800F0D30;
    v5[13] = v5;
    v7[0] = off_1802298F0;
    v7[1] = sub_1800EE820;
    v7[13] = v7;
    v9[0] = off_180229878;
    v9[1] = sub_1800EE760;
    v9[13] = v9;
    v13[0] = off_1802299B0;
    v13[13] = v13;
    v15[0] = off_180229918;
    v15[13] = v15;
    v17[0] = off_1802298C8;
    v17[13] = v17;
    v19[0] = off_1802299D8;
    v19[13] = v19;
    v21[0] = off_180229960;
    v21[13] = v21;
    v23[0] = off_180229988;
    v23[13] = v23;
    v11[0] = off_180229A18;
    v11[1] = sub_1800EFC30;
    v11[13] = v11;
    LOBYTE(v2) = sub_1800F1C98(
                   a1,
                   (__int64)v10,
                   (__int64)v24,
                   (__int64)v22,
                   (__int64)v20,
                   (__int64)v18,
                   (__int64)v16,
                   (__int64)v14,
                   (__int64)v12,
                   (__int64)v8,
                   (__int64)v6,
                   (__int64)v4);
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        if ( SubscriptionHandle )
        {
          v2 = RtlUnsubscribeWnfStateChangeNotification((PWNF_USER_CALLBACK)SubscriptionHandle);
          if ( v2 < 0 )
            LOBYTE(v2) = sub_180015C60((int)retaddr, 171, (int)"mincore\\featuretuning\\lib\\fc_api.cpp", v2);
          SubscriptionHandle = 0LL;
        }
        if ( qword_180383760 )
        {
          v2 = RtlUnsubscribeWnfStateChangeNotification((PWNF_USER_CALLBACK)qword_180383760);
          if ( v2 < 0 )
            LOBYTE(v2) = sub_180015C60((int)retaddr, 178, (int)"mincore\\featuretuning\\lib\\fc_api.cpp", v2);
          qword_180383760 = 0LL;
        }
      }
    }
    else
    {
      LOBYTE(v2) = sub_1800EBD30();
    }
  }
  return v2;
}
