/*
 * XREFs of ?ndisOidPrePDCloseProvider@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFindPDClientViaClientDriverHandle@@YAPEAUNDIS_PD_CLIENT@@PEAX@Z
 *     ?ndisGetClientDriverHandleFromRequestSourceHandle@@YAPEAXPEAX@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMInvokeBlockingOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_qqdqq
 *     WPP_RECORDER_SF_qqqqDd
 *     WPP_RECORDER_SF_qqqqq
 */

unsigned __int8 __fastcall ndisOidPrePDCloseProvider(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  unsigned __int8 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  NDIS_STATUS *v8; // rbx
  __int64 v9; // r13
  _QWORD *OidSourceHandle; // rax
  void *ClientDriverHandleFromRequestSourceHandle; // rax
  struct NDIS_PD_CLIENT *PDClientViaClientDriverHandle; // rax
  __int64 *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 *v16; // rcx
  __int64 **v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  int v22; // [rsp+28h] [rbp-E0h]
  struct _NDIS_MINIPORT_BLOCK *v23; // [rsp+68h] [rbp-A0h]
  char v24; // [rsp+70h] [rbp-98h]
  KLockHolder v25; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v26[248]; // [rsp+98h] [rbp-70h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 4);
  v23 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v4 = 1;
  memset(v26, 0, sizeof(v26));
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqqq(WPP_GLOBAL_Control->AutoLogContext, v5, v6, 0x1Cu, v22, v1);
  }
  v7 = 0LL;
  if ( !*(_QWORD *)a1 )
  {
    v4 = 0;
    goto LABEL_37;
  }
  if ( *(_DWORD *)(v3 + 4) != 1 )
  {
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(v3 + 88) & 0x4000) == 0 && (*(_BYTE *)(v3 + 1) < 2u || *(_WORD *)(v3 + 2) < 0xF8u)
    || (*(_DWORD *)(v3 + 244) & 1) == 0
    || *(_DWORD *)(v3 + 236)
    || *(_DWORD *)(v3 + 240) == -1 )
  {
    v8 = (NDIS_STATUS *)((char *)a1 + 40);
    goto LABEL_11;
  }
  v8 = (NDIS_STATUS *)((char *)a1 + 40);
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v3 + 48) < 0x10u )
  {
    *(_DWORD *)(v3 + 56) = 16;
    *v8 = -1073676268;
    goto LABEL_37;
  }
  v9 = *(_QWORD *)(v3 + 40);
  if ( *(_BYTE *)v9 != 0x80 || *(_BYTE *)(v9 + 1) != 1 || *(_WORD *)(v9 + 2) < 0x10u || *(_DWORD *)(v9 + 4) )
  {
LABEL_11:
    *v8 = -1073741811;
    goto LABEL_37;
  }
  OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v3);
  if ( OidSourceHandle
    && (ClientDriverHandleFromRequestSourceHandle = ndisGetClientDriverHandleFromRequestSourceHandle(OidSourceHandle)) != 0LL
    && (PDClientViaClientDriverHandle = ndisFindPDClientViaClientDriverHandle(ClientDriverHandleFromRequestSourceHandle),
        v24 = (char)PDClientViaClientDriverHandle,
        PDClientViaClientDriverHandle) )
  {
    v13 = *(__int64 **)(v9 + 8);
    if ( (struct NDIS_PD_CLIENT *)v13[7] == PDClientViaClientDriverHandle
      && (struct _NDIS_MINIPORT_BLOCK *)v13[6] == v23
      && *((_DWORD *)v13 + 16) == *(_DWORD *)(v3 + 240) )
    {
      *(_QWORD *)(v9 + 8) = v13[9];
      *(_DWORD *)&v26[88] |= 8u;
      *(_QWORD *)&v26[104] = &ndisIntReqGeneric;
      EtwActivityIdControl(3u, (LPGUID)&v26[168]);
      *(_DWORD *)v26 = 15466902;
      *(_DWORD *)&v26[32] = *(_DWORD *)(v3 + 32);
      *(_DWORD *)&v26[4] = *(_DWORD *)(v3 + 4);
      *(_DWORD *)&v26[8] = *(_DWORD *)(v3 + 8);
      *(_QWORD *)&v26[40] = *(_QWORD *)(v3 + 40);
      *(_DWORD *)&v26[48] = *(_DWORD *)(v3 + 48);
      *(_WORD *)&v26[2] = 248;
      v26[1] = 2;
      *(_DWORD *)&v26[244] = 1;
      *(_DWORD *)&v26[240] = *(_DWORD *)(v3 + 240);
      *v8 = ndisMInvokeBlockingOidRequest(v23, (struct _NDIS_OID_REQUEST *)v26);
      *(_QWORD *)(v9 + 8) = v13;
      if ( !*v8 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qqdqq(WPP_GLOBAL_Control->AutoLogContext, v14, v7, v15, v22, v24);
        }
        v25.m_Lock = *(KPushLockBase **)&qword_1C00F5708;
        v13[9] = 0LL;
        v13[7] = 0LL;
        v25.m_State = Unlocked;
        v25.m_Region.m_Entered = 0;
        KLockHolder::AcquireExclusive(&v25);
        v16 = (__int64 *)*v13;
        if ( *(__int64 **)(*v13 + 8) != v13
          || (v17 = (__int64 **)v13[1], *v17 != v13)
          || (*v17 = v16,
              v16[1] = (__int64)v17,
              v18 = v13 + 4,
              *v13 = 0LL,
              v19 = v13[4],
              *(__int64 **)(v19 + 8) != v13 + 4)
          || (v20 = (_QWORD *)v13[5], (_QWORD *)*v20 != v18) )
        {
          __fastfail(3u);
        }
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        *v18 = 0LL;
        KLockHolder::~KLockHolder(&v25);
        ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v13[6], 0x65u);
        v13[6] = 0LL;
        ExFreePoolWithTag(v13, 'aADN');
      }
      LOBYTE(v1) = (_BYTE)v23;
    }
    else
    {
      LOBYTE(v1) = (_BYTE)v23;
      *v8 = -1073741808;
    }
  }
  else
  {
    *v8 = -1073741808;
  }
LABEL_37:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqqDd(WPP_GLOBAL_Control->AutoLogContext, v4, v7, 0x1Eu, v22, v1, *((_QWORD *)a1 + 2));
  }
  return v4;
}
