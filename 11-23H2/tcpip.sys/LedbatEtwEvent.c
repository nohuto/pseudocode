/*
 * XREFs of LedbatEtwEvent
 * Callers:
 *     CcmClientSpuriousTimeout
 *     CcmClientTimeout
 *     LedbatCumulativeAck
 *     LedbatEcnEcho
 *     LedbatEnterLossRecovery
 *     LedbatManageSlowDownEntry
 *     LedbatRttSample
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer
 */

char __fastcall LedbatEtwEvent(__int16 *a1, int a2, unsigned __int64 a3)
{
  __int16 *v6; // r10
  char result; // al
  __int64 v8; // r8
  int v9; // r8d
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-68h]
  int v14; // [rsp+28h] [rbp-60h]
  int v15; // [rsp+30h] [rbp-58h]
  int v16; // [rsp+38h] [rbp-50h]
  __int16 v17; // [rsp+40h] [rbp-48h]
  __int16 v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+50h] [rbp-38h]
  int v20; // [rsp+58h] [rbp-30h]
  GUID v21; // [rsp+60h] [rbp-28h] BYREF

  if ( (unk_1C022270A & 8) != 0 )
  {
    v6 = a1 - 108;
    if ( dword_1C021B774 )
    {
      if ( !TcpipTraceFiltersExist || (result = *((_BYTE *)v6 + 814), result < 0) )
      {
        v8 = *((int *)a1 + 4);
        if ( (_DWORD)v8 && *((_QWORD *)a1 + 3) + v8 > a3 )
        {
          v9 = *((_DWORD *)a1 + 6) + v8 - a3;
        }
        else
        {
          v9 = 0;
        }
        v10 = 100 * *a1;
        *(_QWORD *)v21.Data4 = 0LL;
        v11 = a1[10];
        *(_QWORD *)&v21.Data1 = v6;
        v12 = (unsigned int)(v10 >> 31);
        LODWORD(v12) = v10 % v11;
        v20 = v10 / v11;
        v19 = v9;
        v18 = a1[1];
        v17 = a1[2];
        v16 = *((_DWORD *)v6 + 38);
        v15 = *((_DWORD *)v6 + 51);
        v14 = *((_DWORD *)v6 + 50);
        v13 = a2;
        return McTemplateK0pqqqqhhqd_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 v12,
                 &v21,
                 v6,
                 v13,
                 v14,
                 v15,
                 v16,
                 v17,
                 v18,
                 v19,
                 v20);
      }
    }
  }
  return result;
}
