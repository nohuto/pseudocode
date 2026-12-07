/*
 * XREFs of CrmLogSrvRegisterStop
 * Callers:
 *     CrmRpcSrvRegister
 *     CrmSrvRegister
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EventWriteTransfer
 *     memset_0
 */

int __fastcall CrmLogSrvRegisterStop(int a1, const wchar_t *a2, _BYTE *a3, int a4)
{
  __int64 v8; // rax
  _BYTE *v9; // rax
  const GUID *v10; // r9
  _QWORD v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[80]; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+90h] [rbp-70h] BYREF
  UUID *v15; // [rsp+B0h] [rbp-50h]
  __int64 v16; // [rsp+B8h] [rbp-48h]
  _QWORD *v17; // [rsp+C0h] [rbp-40h]
  __int64 v18; // [rsp+C8h] [rbp-38h]
  _BYTE *v19; // [rsp+D0h] [rbp-30h]
  int v20; // [rsp+D8h] [rbp-28h]
  int v21; // [rsp+DCh] [rbp-24h]
  _BYTE v22[16]; // [rsp+E0h] [rbp-20h] BYREF
  char *v23; // [rsp+F0h] [rbp-10h]
  __int64 v24; // [rsp+F8h] [rbp-8h]

  LODWORD(v8) = (unsigned int)memset_0(v13, 0, 0x44uLL);
  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 )
  {
    v8 = qword_1800E9300 & 1;
    if ( v8 == qword_1800E9300 )
    {
      v16 = 16LL;
      v15 = &Uuid;
      LODWORD(v12[0]) = a1;
      v17 = v12;
      v18 = 4LL;
      v9 = v13;
      v21 = 0;
      if ( a3 )
      {
        v9 = a3;
      }
      v19 = v9;
      v20 = 4 * (unsigned __int8)v9[1] + 8;
      tlgCreate1Sz_wchar_t((__int64)v22, a2);
      HIDWORD(v12[0]) = a4;
      v23 = (char *)v12 + 4;
      v24 = 4LL;
      LODWORD(v8) = tlgWriteTransfer_EventWriteTransfer(
                      (__int64)&dword_1800E92E8,
                      byte_1800D2C8D,
                      0LL,
                      v10,
                      7u,
                      &v14,
                      v12[0]);
    }
  }
  return v8;
}
