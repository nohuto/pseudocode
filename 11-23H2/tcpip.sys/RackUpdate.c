/*
 * XREFs of RackUpdate
 * Callers:
 *     TcpSendTrackerMarkTransmits
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall RackUpdate(int *a1, int a2, int a3, char a4, int a5, unsigned int a6, char a7)
{
  char v9; // dl
  int v12; // r8d
  int v13; // r11d
  unsigned int v14; // ecx
  NTSTATUS result; // eax
  unsigned __int8 v16; // dl
  int v17; // r8d
  int *v18; // r10
  unsigned int v19; // ecx
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+28h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-48h]
  GUID v24; // [rsp+50h] [rbp-28h] BYREF

  v9 = *((_BYTE *)a1 + 24);
  if ( (v9 & 2) != 0 && (v12 = a1[3], a3 - v12 <= 0) )
  {
    if ( a3 - v12 < 0 && !a4 && !a7 )
    {
      v19 = a1[24];
      if ( v19 <= v12 - a3 )
      {
        v19 = v12 - a3;
      }
      *((_BYTE *)a1 + 24) = v9 | 8;
      a1[24] = v19;
      if ( dword_1C021B774 && (unk_1C0222702 & 0x40) != 0 )
      {
        *(_QWORD *)v24.Data4 = 0LL;
        *(_QWORD *)&v24.Data1 = a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
          &v24,
          a1 - 246,
          v19,
          v12,
          a3);
      }
    }
  }
  else
  {
    a1[3] = a3;
    *((_BYTE *)a1 + 24) = v9 | 2;
  }
  v13 = a2;
  if ( a5 - a2 >= 0 )
  {
    v13 = a5;
  }
  v14 = v13 - a2;
  if ( !a4 || (result = a6 >> 1, v14 >= a6 >> 1) )
  {
    v16 = *((_BYTE *)a1 + 24);
    result = 1000;
    if ( v14 < 0x3E8 )
    {
      v14 = 1000;
    }
    a1[2] = v14;
    if ( (v16 & 4) == 0 || (v17 = *a1, result = a2 - *a1, result > 0) || a2 == v17 && (result = a3 - a1[1], result > 0) )
    {
      v16 |= 4u;
      *a1 = a2;
      v18 = a1 + 1;
      *((_BYTE *)a1 + 24) = v16;
      a1[1] = a3;
      v17 = a2;
    }
    else
    {
      result = (int)a1;
      v18 = a1 + 1;
    }
    if ( dword_1C021B774 )
    {
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        v20 = *v18;
        *(_QWORD *)v24.Data4 = 0LL;
        LODWORD(v23) = v20;
        LODWORD(v22) = v17;
        LODWORD(v21) = (v16 >> 2) & 1;
        *(_QWORD *)&v24.Data1 = a1;
        return McTemplateK0pqqqqqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_SEND_TRACKER_RACK_UPDATE,
                 &v24,
                 a1 - 246,
                 v21,
                 v22,
                 v23,
                 v14,
                 v13,
                 a2);
      }
    }
  }
  return result;
}
