/*
 * XREFs of ?ndisMIndicateHwTimestampCapabilitiesChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKEPEAE@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     memcmp
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDL
 *     WPP_RECORDER_SF_qDqLLLL
 */

char __fastcall ndisMIndicateHwTimestampCapabilitiesChange(
        struct _NDIS_MINIPORT_BLOCK *a1,
        int a2,
        char *Src,
        __int64 a4,
        char a5,
        unsigned __int8 *a6)
{
  char v6; // si
  unsigned int v7; // ebx
  unsigned __int8 v8; // di
  _WORD *v12; // r12
  size_t v13; // rsi
  _NDIS_TIMESTAMP_CAPABILITIES *TopTimestampConfig; // rbx
  _NDIS_TIMESTAMP_CAPABILITIES *Pool2; // rax
  __int64 v17; // rdx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]

  v6 = 0;
  v7 = a4;
  v8 = 0;
  v12 = Src + 2;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDqLLLL(
      WPP_GLOBAL_Control->AutoLogContext,
      (unsigned __int8)*Src,
      (unsigned __int16)*v12,
      a4,
      MessageGuid,
      (char)a1,
      a2,
      (char)Src);
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  if ( v7 < 0x36 || *Src != (char)0x80 || *v12 < 0x36u || !Src[1] )
  {
    goto LABEL_33;
  }
  if ( a5 )
  {
    v13 = 56LL;
    if ( a2 == 1074073601 )
    {
      TopTimestampConfig = a1->TopTimestampConfig;
      if ( !TopTimestampConfig )
      {
        Pool2 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
        a1->TopTimestampConfig = Pool2;
        goto LABEL_13;
      }
LABEL_25:
      if ( !memcmp(TopTimestampConfig, Src, (unsigned __int16)*v12) )
      {
        goto LABEL_27;
      }
      goto LABEL_26;
    }
    TopTimestampConfig = a1->TopHwTimestampCapabilities;
    if ( TopTimestampConfig )
    {
      goto LABEL_25;
    }
    Pool2 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
    a1->TopHwTimestampCapabilities = Pool2;
  }
  else
  {
    TopTimestampConfig = a1->HwTimestampCapabilities;
    if ( a2 == 1074073601 )
    {
      if ( !TopTimestampConfig )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x18u,
            0xFEu,
            (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
            a1);
        }
        return 0;
      }
      TopTimestampConfig = a1->HwTimestampCurrentConfig;
      v13 = 56LL;
      if ( TopTimestampConfig )
      {
        goto LABEL_25;
      }
      Pool2 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
      a1->HwTimestampCurrentConfig = Pool2;
    }
    else
    {
      v13 = 56LL;
      if ( TopTimestampConfig )
      {
        goto LABEL_25;
      }
      Pool2 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
      a1->HwTimestampCapabilities = Pool2;
    }
  }
LABEL_13:
  TopTimestampConfig = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
LABEL_26:
  v8 = 1;
LABEL_27:
  if ( TopTimestampConfig )
  {
    if ( *v12 < 0x38u )
    {
      v13 = (unsigned __int16)*v12;
    }
    memmove(TopTimestampConfig, Src, v13);
    v6 = 1;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v20) = v8;
      LODWORD(v19) = a2;
      WPP_RECORDER_SF_qDL(
        WPP_GLOBAL_Control->AutoLogContext,
        v17,
        0x18u,
        0xFFu,
        (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
        a1,
        v19,
        v20);
    }
  }
  else
  {
    v6 = 0;
  }
LABEL_33:
  if ( a6 )
  {
    *a6 = v8;
  }
  return v6;
}
