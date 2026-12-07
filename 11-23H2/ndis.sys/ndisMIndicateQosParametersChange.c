/*
 * XREFs of ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?NdisTraceLoggingQosOperationalStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 *     memcmp
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_LLLLLLLL
 *     WPP_RECORDER_SF_qDqL
 */

unsigned __int8 __fastcall ndisMIndicateQosParametersChange(
        struct _NDIS_MINIPORT_BLOCK *a1,
        int a2,
        struct _NDIS_QOS_PARAMETERS *a3,
        __int64 a4)
{
  unsigned int v4; // ebp
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // r9
  UCHAR v10; // dl
  __int64 Type; // rdx
  unsigned int Size; // eax
  int v13; // eax
  _NDIS_OBJECT_HEADER v14; // r14d
  __int64 v15; // r15
  __int64 v16; // r12
  PVOID Pool2; // r13
  void *v18; // rcx
  _WORD *v20; // rcx
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v22[8]; // [rsp+28h] [rbp-70h]
  __int64 v23; // [rsp+30h] [rbp-68h]
  __int64 v24; // [rsp+40h] [rbp-58h]

  v4 = a4;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qDqL(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      0x18u,
      0xA5u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  if ( !a1->QosHwCapabilities )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v8 = WPP_GLOBAL_Control;
    if ( !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      return 0;
    }
    v9 = 166;
    v10 = 5;
    goto LABEL_45;
  }
  if ( v4 < 0x34 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v22 = v4;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x18u,
        0xA7u,
        (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
        *(_QWORD *)v22);
    }
    goto LABEL_43;
  }
  Type = a3->Header.Type;
  if ( (_BYTE)Type != 0xB6
    || (Size = a3->Header.Size, (unsigned __int16)Size < 0x34u)
    || a3->Header.Revision != 1
    || (a4 = a3->Header.Size, v4 < Size) )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_LLLLLLLL(
        WPP_GLOBAL_Control->AutoLogContext,
        Type,
        a3->Header.Size,
        a4,
        MessageGuid,
        Type,
        v23,
        a3->Header.Size,
        v24);
    }
LABEL_43:
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = WPP_GLOBAL_Control;
      v9 = 169;
      v10 = 2;
LABEL_45:
      WPP_RECORDER_SF_(v8->AutoLogContext, v10, 0x18u, v9, (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids);
    }
    return 0;
  }
  LOBYTE(Type) = a2 == 1073873056;
  v13 = ndisValidateQosParameters(a1, Type, (__int64)a3, a3->Header.Size, 0LL);
  if ( v13 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = v13;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x18u,
        0xAAu,
        (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
        *(_QWORD *)v22);
    }
    return 0;
  }
  v14 = (_NDIS_OBJECT_HEADER)a3->Header.Size;
  v15 = 4920LL;
  if ( a2 != 1073873056 )
  {
    v15 = 4936LL;
  }
  v16 = 4928LL;
  if ( a2 != 1073873056 )
  {
    v16 = 4944LL;
  }
  if ( *(unsigned int *)&v14 <= *(_DWORD *)((char *)&a1->Header + v16) )
  {
    v20 = *(_WORD **)(&a1->Header.Type + v15);
    if ( v20[1] == *(_WORD *)&v14.Type && !memcmp(v20, a3, a3->Header.Size) )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v22 = a2;
        WPP_RECORDER_SF_L(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x18u,
          0xACu,
          (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
          *(_QWORD *)v22);
      }
      return 0;
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, a3->Header.Size, 'sqDN');
    if ( !Pool2 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v23) = a2;
        *(_NDIS_OBJECT_HEADER *)v22 = v14;
        WPP_RECORDER_SF_LL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x18u,
          0xABu,
          (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
          *(_QWORD *)v22,
          v23);
      }
      return 0;
    }
    v18 = *(void **)(&a1->Header.Type + v15);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
    }
    *(_QWORD *)(&a1->Header.Type + v15) = Pool2;
    *(_NDIS_OBJECT_HEADER *)((char *)&a1->Header + v16) = v14;
  }
  memmove(*(void **)(&a1->Header.Type + v15), a3, a3->Header.Size);
  if ( a2 == 1073873056 )
  {
    NdisTraceLoggingQosOperationalStatus(a1);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LODWORD(v24) = v4;
    LODWORD(v23) = a2;
    WPP_RECORDER_SF_qDqL(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      0x18u,
      0xADu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      v23,
      a3,
      v24);
  }
  return 1;
}
