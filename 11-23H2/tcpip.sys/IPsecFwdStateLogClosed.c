/*
 * XREFs of IPsecFwdStateLogClosed
 * Callers:
 *     IPsecDeleteFwdStateEntry
 * Callees:
 *     __security_check_cookie
 *     IPsecFwdStateLog
 *     IPsecSerializeIPv4AddressEventParam
 */

__int64 __fastcall IPsecFwdStateLogClosed(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  _QWORD *v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  ULONG v6; // ebx
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  char *v9; // r10
  char *v10; // r11
  bool v11; // zf
  const EVENT_DESCRIPTOR *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-49h] BYREF
  __int64 v16; // [rsp+40h] [rbp-39h]
  __int64 v17; // [rsp+48h] [rbp-31h]
  _QWORD v18[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp+7h] BYREF
  char v22; // [rsp+90h] [rbp+17h] BYREF
  char v23; // [rsp+A0h] [rbp+27h] BYREF

  v1 = a1;
  v2 = 0LL;
  v3 = (_QWORD *)(a1 + 304);
  if ( !*v3 )
  {
    return v2;
  }
  v14 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v16 = v1 + 272;
  v4 = *(_DWORD *)(v1 + 216);
  UserData.Ptr = (ULONGLONG)v3;
  *(_QWORD *)&UserData.Size = 8LL;
  v17 = 1LL;
  if ( v4 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam((__int64)v18, v1 + 224);
    IPsecSerializeIPv4AddressEventParam((__int64)v19, v5 + 220);
  }
  else
  {
    if ( v4 != 6 )
    {
      v6 = 6;
      v7 = v18;
      v8 = v19;
      v9 = v20;
      v10 = v21;
      goto LABEL_8;
    }
    v18[1] = 16LL;
    v18[0] = v1 + 236;
    v19[0] = v1 + 220;
    v19[1] = 16LL;
  }
  v6 = 8;
  v7 = v20;
  v8 = v21;
  v9 = &v22;
  v10 = &v23;
LABEL_8:
  v11 = *(_DWORD *)(v1 + 216) == 6;
  *v7 = v1 + 270;
  v7[1] = 2LL;
  v12 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowClosed;
  *v8 = v1 + 268;
  v8[1] = 2LL;
  *(_QWORD *)v9 = v1 + 312;
  *((_QWORD *)v9 + 1) = 8LL;
  if ( !v11 )
  {
    v12 = &BfeResourceFlowClosedV4;
  }
  *(_QWORD *)v10 = &v14;
  *((_QWORD *)v10 + 1) = 8LL;
  return IPsecFwdStateLog(v12, v6, &UserData);
}
