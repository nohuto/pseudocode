/*
 * XREFs of NdisTryAcquireNicActive
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAoAcActiveRefIncrement@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@@Z
 *     ?ndisAoAcIsD0Required@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisValidComponentId@@YAEW4_NDIS_PM_COMPONENT_ID@@@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_LDD
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall NdisTryAcquireNicActive(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v3; // r14d
  int v6; // r15d
  __int64 v7; // rdi
  GUID *v8; // rdx
  KIRQL v10; // r12
  int v11; // ecx
  unsigned int v12; // ebx
  int active; // eax
  __int64 v14; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+38h] [rbp-30h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(v2 + 4456);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x30u,
      (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
      a1,
      a2);
  }
  if ( !ndisValidComponentId(a2) )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v2 + 4456) )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7);
    if ( ndisAoAcIsD0Required((struct _NDIS_MINIPORT_AOAC *)v7) && ((v11 = *(_DWORD *)(v7 + 376)) == 0 || v11 == 3) )
    {
      if ( *(_DWORD *)(v7 + 52) == 0x7FFFFFFF )
      {
        v12 = -1073741675;
      }
      else
      {
        active = ndisAoAcActiveRefIncrement(v7, a2);
        ++*(_DWORD *)(a1 + 848);
        v3 = active;
        v6 = *(_DWORD *)(a1 + 848);
        v12 = 0;
      }
    }
    else
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = *(_DWORD *)(v7 + 52);
        LODWORD(v16) = *(_DWORD *)(v7 + 376);
        WPP_RECORDER_SF_LDD(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0xEu,
          0x32u,
          (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
          v16,
          v17,
          *(_DWORD *)(v7 + 380));
      }
      v12 = -1071448017;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v7, v10);
    if ( !v12 && (byte_1C00F7643 & 4) != 0 )
    {
      LODWORD(v17) = v3;
      LODWORD(v16) = v6;
      LODWORD(MessageGuid) = a2;
      McTemplateK0xqqq_EtwWriteTransfer(
        v14,
        &NicActiveAcquired,
        (const GUID *)(v2 + 4008),
        *(_QWORD *)(v2 + 4024),
        MessageGuid,
        v16,
        v17);
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = v6;
      LODWORD(v17) = v3;
      LODWORD(v16) = v12;
      WPP_RECORDER_SF_DDD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x33u,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
        v16,
        v17,
        v18);
    }
    return v12;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(WPP_GLOBAL_Control->AutoLogContext, 3u, 0xEu, 0x31u, v8);
    }
    return 3221225659LL;
  }
}
