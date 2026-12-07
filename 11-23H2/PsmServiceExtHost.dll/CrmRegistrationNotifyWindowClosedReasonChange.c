/*
 * XREFs of CrmRegistrationNotifyWindowClosedReasonChange
 * Callers:
 *     CrmActivityStart
 *     CrmActivityUpdate
 *     CrmSrvActivityWindowClosedReasonSubscribe
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

int __fastcall CrmRegistrationNotifyWindowClosedReasonChange(__int64 a1, WNF_STATE_NAME *a2)
{
  int *p_Buffer; // rdi
  __int64 v5; // rax
  int v6; // edx
  int v7; // eax
  ULONGLONG Value; // rcx
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  int v11; // eax
  int v12; // eax
  int Buffer; // [rsp+30h] [rbp-79h] BYREF
  int v15; // [rsp+34h] [rbp-75h] BYREF
  ULONG v16; // [rsp+38h] [rbp-71h] BYREF
  int v17; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v18; // [rsp+40h] [rbp-69h] BYREF
  ULONGLONG v19; // [rsp+48h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+50h] [rbp-59h] BYREF
  UUID *v21; // [rsp+70h] [rbp-39h]
  int v22; // [rsp+78h] [rbp-31h]
  int v23; // [rsp+7Ch] [rbp-2Dh]
  int *v24; // [rsp+80h] [rbp-29h]
  int v25; // [rsp+88h] [rbp-21h]
  int v26; // [rsp+8Ch] [rbp-1Dh]
  __int64 v27; // [rsp+90h] [rbp-19h]
  int v28; // [rsp+98h] [rbp-11h]
  int v29; // [rsp+9Ch] [rbp-Dh]
  ULONG *v30; // [rsp+A0h] [rbp-9h]
  int v31; // [rsp+A8h] [rbp-1h]
  int v32; // [rsp+ACh] [rbp+3h]
  ULONGLONG *v33; // [rsp+B0h] [rbp+7h]
  int v34; // [rsp+B8h] [rbp+Fh]
  int v35; // [rsp+BCh] [rbp+13h]
  int *v36; // [rsp+C0h] [rbp+17h]
  int v37; // [rsp+C8h] [rbp+1Fh]
  int v38; // [rsp+CCh] [rbp+23h]
  int *v39; // [rsp+D0h] [rbp+27h]
  int v40; // [rsp+D8h] [rbp+2Fh]
  int v41; // [rsp+DCh] [rbp+33h]

  p_Buffer = 0LL;
  if ( a2[8].Data[0] == 17 )
  {
    v7 = 255;
    Buffer = 255;
    if ( !a2[13].Data[1] )
    {
LABEL_20:
      LODWORD(v5) = RtlPublishWnfStateData(a2[19], 0LL, &Buffer, 4u, 0LL);
      p_Buffer = &Buffer;
      goto LABEL_3;
    }
    Value = a2[14].Value;
    v9 = a2[13].Data[1];
    v10 = (_DWORD *)(Value + 32);
    while ( 1 )
    {
      if ( v10[4] )
      {
        switch ( *v10 )
        {
          case 7:
            v7 &= ~1u;
            break;
          case 9:
            v7 &= ~2u;
            break;
          case 0x10:
            v7 &= ~4u;
            break;
          case 0x13:
            v7 &= ~8u;
            break;
          case 0x14:
            v7 &= ~0x10u;
            break;
          case 0x15:
            v7 &= ~0x20u;
            break;
          case 0x16:
            v7 &= ~0x40u;
            break;
          case 0x1A:
            v7 &= ~0x80u;
            break;
          default:
            goto LABEL_19;
        }
        Buffer = v7;
      }
LABEL_19:
      v10 += 14;
      if ( !--v9 )
      {
        goto LABEL_20;
      }
    }
  }
  LODWORD(v5) = RtlPublishWnfStateData(a2[19], 0LL, 0LL, 0, 0LL);
LABEL_3:
  v6 = v5;
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 2) != 0 )
  {
    v5 = qword_1800DB268 & 2;
    if ( v5 == qword_1800DB268 )
    {
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v35 = 0;
      v21 = &Uuid;
      v15 = *(_DWORD *)(a1 + 24);
      v24 = &v15;
      v27 = a1 + 72;
      v11 = *(unsigned __int8 *)(a1 + 73);
      v22 = 16;
      v25 = 4;
      v31 = 4;
      v34 = 8;
      v28 = 4 * v11 + 8;
      v16 = a2[8].Data[0];
      v30 = &v16;
      v19 = a2[7].Value;
      v33 = &v19;
      if ( p_Buffer )
      {
        v12 = *p_Buffer;
      }
      else
      {
        v12 = 0;
      }
      v38 = 0;
      v41 = 0;
      v17 = v12;
      v18 = v6;
      v36 = &v17;
      v37 = 4;
      v39 = &v18;
      v40 = 4;
      LODWORD(v5) = tlgWriteTransfer_EventWriteTransfer(
                      (__int64)&dword_1800DB250,
                      (unsigned __int8 *)dword_1800BEC3C,
                      0LL,
                      0LL,
                      9u,
                      &v20);
    }
  }
  return v5;
}
