/*
 * XREFs of ?ndisMSetReceiveFilterAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 * Callers:
 *     NdisMSetMiniportAttributes
 * Callees:
 *     ?ndisMCheckReceiveFilterPacketCoalescingAttributes@@YAHPEAU_NDIS_RECEIVE_FILTER_CAPABILITIES@@@Z
 *     ?ndisShouldSuppressReceiveFilterCapabilities@@YAEPEAU_NDIS_RECEIVE_FILTER_CAPABILITIES@@@Z
 *     memmove
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall ndisMSetReceiveFilterAttributes(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *HardwareReceiveFilterCapabilities; // rcx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *CurrentReceiveFilterCapabilities; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  size_t v12; // rbp
  _NDIS_RECEIVE_FILTER_CAPABILITIES *Pool2; // rax
  _NDIS_RECEIVE_FILTER_CAPABILITIES *v14; // rax
  _NDIS_RECEIVE_FILTER_CAPABILITIES *v15; // rax
  _NDIS_RECEIVE_FILTER_CAPABILITIES *v16; // rdx
  size_t Size; // r8
  _NDIS_RECEIVE_FILTER_CAPABILITIES *v18; // rdx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *ReceiveFilterCurrentCapabilities; // rcx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *TopReceiveFilterCurrentCapabilities; // rcx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *ReceiveFilterHwCapabilities; // rcx
  char v23[8]; // [rsp+38h] [rbp-30h]

  v6 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x7Eu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a2);
  }
  HardwareReceiveFilterCapabilities = a2->HardwareReceiveFilterCapabilities;
  if ( !HardwareReceiveFilterCapabilities->Header.Revision
    || HardwareReceiveFilterCapabilities->Header.Size < 0x38u
    || (CurrentReceiveFilterCapabilities = a2->CurrentReceiveFilterCapabilities,
        !CurrentReceiveFilterCapabilities->Header.Revision)
    || CurrentReceiveFilterCapabilities->Header.Size < 0x38u )
  {
    v6 = -1073741811;
    goto LABEL_29;
  }
  if ( ndisShouldSuppressReceiveFilterCapabilities(HardwareReceiveFilterCapabilities, (__int64)a2, a3, a4)
    || ndisShouldSuppressReceiveFilterCapabilities(a2->CurrentReceiveFilterCapabilities, v9, v10, v11) )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v6;
    }
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x7Fu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a2->HardwareReceiveFilterCapabilities,
      a2->CurrentReceiveFilterCapabilities);
  }
  else
  {
    v6 = ndisMCheckReceiveFilterPacketCoalescingAttributes(a2->HardwareReceiveFilterCapabilities);
    if ( v6 || (v6 = ndisMCheckReceiveFilterPacketCoalescingAttributes(a2->CurrentReceiveFilterCapabilities)) != 0 )
    {
      if ( v6 < 0 && v6 != -1073676283 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      if ( !a1->ReceiveFilterCurrentCapabilities && !a1->ReceiveFilterHwCapabilities )
      {
        v12 = 84LL;
        Pool2 = (_NDIS_RECEIVE_FILTER_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x54uLL, 'foDN');
        a1->ReceiveFilterCurrentCapabilities = Pool2;
        if ( Pool2 )
        {
          v14 = (_NDIS_RECEIVE_FILTER_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x54uLL, 'foDN');
          a1->TopReceiveFilterCurrentCapabilities = v14;
          if ( v14 )
          {
            v15 = (_NDIS_RECEIVE_FILTER_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x54uLL, 'foDN');
            a1->ReceiveFilterHwCapabilities = v15;
            if ( v15 )
            {
              v16 = a2->HardwareReceiveFilterCapabilities;
              Size = v16->Header.Size;
              if ( v16->Header.Size >= 0x54u )
              {
                Size = 84LL;
              }
              memmove(v15, v16, Size);
              v18 = a2->CurrentReceiveFilterCapabilities;
              if ( v18->Header.Size < 0x54u )
              {
                v12 = v18->Header.Size;
              }
              memmove(a1->ReceiveFilterCurrentCapabilities, v18, v12);
              memmove(a1->TopReceiveFilterCurrentCapabilities, a2->CurrentReceiveFilterCapabilities, v12);
              a1->EnabledReceiveQueueTypes = a2->CurrentReceiveFilterCapabilities->EnabledQueueTypes;
              a1->EnabledReceiveFilterTypes = a2->CurrentReceiveFilterCapabilities->EnabledFilterTypes;
              goto LABEL_35;
            }
          }
        }
        v6 = -1073741670;
LABEL_29:
        ReceiveFilterCurrentCapabilities = a1->ReceiveFilterCurrentCapabilities;
        if ( ReceiveFilterCurrentCapabilities )
        {
          ExFreePoolWithTag(ReceiveFilterCurrentCapabilities, 0);
          a1->ReceiveFilterCurrentCapabilities = 0LL;
        }
        TopReceiveFilterCurrentCapabilities = a1->TopReceiveFilterCurrentCapabilities;
        if ( TopReceiveFilterCurrentCapabilities )
        {
          ExFreePoolWithTag(TopReceiveFilterCurrentCapabilities, 0);
          a1->TopReceiveFilterCurrentCapabilities = 0LL;
        }
        ReceiveFilterHwCapabilities = a1->ReceiveFilterHwCapabilities;
        if ( ReceiveFilterHwCapabilities )
        {
          ExFreePoolWithTag(ReceiveFilterHwCapabilities, 0);
          a1->ReceiveFilterHwCapabilities = 0LL;
        }
        goto LABEL_35;
      }
      v6 = -1073676283;
    }
  }
LABEL_35:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v23 = v6;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x80u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a2,
      *(_QWORD *)v23);
  }
  return (unsigned int)v6;
}
