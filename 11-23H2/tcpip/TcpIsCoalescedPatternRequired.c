/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C0149AB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C01451D0 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     McTemplateK0pqhhhq_EtwWriteTransfer @ 0x1C0147810 (McTemplateK0pqhhhq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpIsCoalescedPatternRequired(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  unsigned __int16 v7; // r12
  char v8; // al
  __int16 v9; // r15
  __int64 v10; // r13
  unsigned __int16 v11; // r15
  unsigned int v12; // ebx
  unsigned __int8 *v13; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int *v19; // rcx
  int v20; // eax
  __int128 v21; // xmm0
  int v22; // [rsp+20h] [rbp-49h]
  char v23; // [rsp+50h] [rbp-19h]
  unsigned __int16 v24; // [rsp+52h] [rbp-17h]
  int v25; // [rsp+54h] [rbp-15h] BYREF
  unsigned __int8 *v26; // [rsp+58h] [rbp-11h]
  int v27; // [rsp+60h] [rbp-9h] BYREF
  __int16 v28; // [rsp+64h] [rbp-5h]
  GUID v29; // [rsp+68h] [rbp-1h] BYREF

  v26 = a3;
  v27 = 0;
  v28 = 0;
  *(_QWORD *)&v29.Data1 = 0LL;
  *(_DWORD *)v29.Data4 = 0;
  *(_WORD *)&v29.Data4[4] = 0;
  v7 = 0;
  v29.Data4[6] = 0;
  v8 = *(_BYTE *)(a2 + 32) & 4;
  v25 = 0;
  v23 = v8;
  v24 = 0;
  if ( v8 )
  {
    v10 = *(_QWORD *)(a2 + 104);
    v9 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v9 = *(_WORD *)(a1 + 112);
    v10 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  }
  *a3 = 0;
  v11 = __ROR2__(v9, 8);
  v12 = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), (__int64)&v27, &v29);
  if ( v12 )
    goto LABEL_7;
  if ( HIBYTE(v29.Data2) )
  {
    if ( !(unsigned __int8)NetioNcmPatternCoalescingRequired(*(unsigned int *)v29.Data4) )
    {
      v12 = 0;
      goto LABEL_7;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, v15, v17, v18) )
    {
      NetioNcmQueryRtcPortRange(&v25, 6LL);
      v24 = __ROR2__(v25, 8);
      v7 = HIWORD(v25) + v24 - 1;
      if ( v24 <= v11 && v11 <= v7 )
      {
        v12 = -1073741269;
        goto LABEL_7;
      }
    }
    v13 = v26;
    *v26 = 1;
    *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
    if ( v23 )
    {
      *(_WORD *)a4 = *(_WORD *)(a2 + 48);
      if ( *(_WORD *)(a2 + 48) == 2 )
      {
        v20 = *(_DWORD *)(a2 + 52);
        goto LABEL_27;
      }
      v21 = *(_OWORD *)(a2 + 52);
    }
    else
    {
      *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v19 = **(int ***)(**(_QWORD **)(a1 + 24) + 16LL);
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
      {
        v20 = *v19;
LABEL_27:
        *(_DWORD *)(a4 + 4) = v20;
        goto LABEL_8;
      }
      v21 = *(_OWORD *)v19;
    }
    *(_OWORD *)(a4 + 4) = v21;
    goto LABEL_8;
  }
  v12 = -1073741637;
LABEL_7:
  v13 = v26;
LABEL_8:
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222703 & 0x10) != 0 )
  {
    v22 = *v13;
    *(_QWORD *)v29.Data4 = 0LL;
    *(_QWORD *)&v29.Data1 = a1;
    McTemplateK0pqhhhq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v13,
      &v29,
      a1,
      v22,
      v11,
      v24,
      v7,
      v12);
  }
  return v12;
}
