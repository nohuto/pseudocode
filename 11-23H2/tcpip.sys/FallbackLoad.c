/*
 * XREFs of FallbackLoad
 * Callers:
 *     IppPopulateNetworkTable
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall FallbackLoad(int *a1, __int64 a2)
{
  NTSTATUS result; // eax
  char v5; // cl
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-58h]
  int v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  int v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  int v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  int v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-30h]
  int v21; // [rsp+48h] [rbp-30h]
  GUID v22; // [rsp+50h] [rbp-28h] BYREF

  result = *(unsigned __int8 *)(a2 + 9);
  a1[3] = result;
  if ( (_BYTE)result && dword_1C021B774 && (unk_1C022270B & 0x40) != 0 )
  {
    v21 = 0;
    v19 = 0;
    v7 = a1[2];
    v8 = a1[4] & 1;
    *(_QWORD *)v22.Data4 = 0LL;
    v17 = v7;
    v15 = v8;
    v13 = 1;
    v11 = *a1;
    *(_QWORD *)&v22.Data1 = a1;
    result = McTemplateK0pqqqqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
               &v22,
               a1,
               v11,
               v13,
               v15,
               v17,
               v19,
               v21);
  }
  v5 = *((_BYTE *)a1 + 16) ^ (*((_BYTE *)a1 + 16) ^ (*(_BYTE *)(a2 + 8) >> 2)) & 1;
  *((_BYTE *)a1 + 16) = v5;
  if ( (v5 & 1) != 0 && dword_1C021B774 && (unk_1C022270C & 0x10) != 0 )
  {
    v9 = a1[2];
    *(_QWORD *)v22.Data4 = 0LL;
    *(_QWORD *)&v22.Data1 = a1;
    LODWORD(v20) = 0;
    LODWORD(v18) = 0;
    LODWORD(v16) = v9;
    LODWORD(v14) = v5 & 1;
    LODWORD(v12) = a1[3] != 0;
    LODWORD(v10) = *a1;
    return McTemplateK0pqqqqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &FEATURE_FALLBACK_ENABLE,
             &v22,
             a1,
             v10,
             v12,
             v14,
             v16,
             v18,
             v20);
  }
  return result;
}
