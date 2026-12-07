/*
 * XREFs of NdisCmMakeCallComplete
 * Callers:
 *     NdisClMakeCall
 * Callees:
 *     ?ndisDereferenceAf@@YAXPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_LqDLqD
 */

void __stdcall NdisCmMakeCallComplete(
        NDIS_STATUS Status,
        NDIS_HANDLE NdisVcHandle,
        NDIS_HANDLE NdisPartyHandle,
        NDIS_HANDLE CallMgrPartyContext,
        PCO_CALL_PARAMETERS CallParameters)
{
  bool v9; // bp
  unsigned int *v10; // rdi
  __int64 v11; // r14
  KIRQL v12; // al
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  KIRQL v17; // al
  _QWORD *v18; // rcx
  KIRQL v19; // r9
  __int64 v20; // r8
  _QWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v26; // [rsp+28h] [rbp-60h]

  v9 = 0;
  v10 = (unsigned int *)((char *)NdisVcHandle + 4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqDLqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)NdisVcHandle,
      *((_QWORD *)NdisVcHandle + 9),
      0xAu,
      MessageGuid,
      Status,
      (char)NdisVcHandle);
  }
  v11 = *((_QWORD *)NdisVcHandle + 8);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisVcHandle + 2);
  v13 = *v10 & 0xFFFFFFEF;
  *v10 = v13;
  if ( Status )
  {
    v9 = (v13 & 0x40) != 0;
  }
  else
  {
    *v10 = v13 | 8;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)NdisVcHandle + 2, v12);
  if ( Status )
  {
    if ( !v9 )
    {
      ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v14, v15, v16);
      ndisDereferenceAf((KSPIN_LOCK *)v11);
      if ( NdisPartyHandle )
      {
        ExFreePoolWithTag(NdisPartyHandle, 0);
        NdisPartyHandle = 0LL;
      }
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = Status;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x13u,
        0xBu,
        (LPGUID)&WPP_cf4f20c66de63f4841bb36597d808402_Traceguids,
        v26);
    }
  }
  else
  {
    if ( NdisPartyHandle )
    {
      *((_QWORD *)NdisPartyHandle + 1) = CallMgrPartyContext;
      ndisReferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v14, v15);
    }
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v11 + 368) + 232LL));
    v18 = (char *)NdisVcHandle + 32;
    v19 = v17;
    v20 = *((_QWORD *)NdisVcHandle + 4);
    if ( *(NDIS_HANDLE *)(v20 + 8) != (char *)NdisVcHandle + 32
      || (v21 = (_QWORD *)*((_QWORD *)NdisVcHandle + 5), (_QWORD *)*v21 != v18)
      || (*v21 = v20,
          *(_QWORD *)(v20 + 8) = v21,
          v22 = *(_QWORD *)(v11 + 368) + 1096LL,
          v23 = *(_QWORD *)v22,
          *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22) )
    {
      __fastfail(3u);
    }
    *v18 = v23;
    *((_QWORD *)NdisVcHandle + 5) = v22;
    *(_QWORD *)(v23 + 8) = v18;
    *(_QWORD *)v22 = v18;
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v11 + 368) + 232LL), v19);
  }
  v24 = *((_QWORD *)NdisVcHandle + 3);
  if ( *(_DWORD *)(v11 + 396) >= 6u )
  {
    (*(void (__fastcall **)(_QWORD, __int64, NDIS_HANDLE, PCO_CALL_PARAMETERS))(v11 + 280))(
      (unsigned int)Status,
      v24,
      NdisPartyHandle,
      CallParameters);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, NDIS_HANDLE, PCO_CALL_PARAMETERS))(v11 + 128))(
      (unsigned int)Status,
      v24,
      NdisPartyHandle,
      CallParameters);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xCu,
      (LPGUID)&WPP_cf4f20c66de63f4841bb36597d808402_Traceguids);
  }
}
