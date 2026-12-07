/*
 * XREFs of ?ndisIMQueueDeviceInstance@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_UNICODE_STRING@@PEAX@Z
 * Callers:
 *     NdisIMInitializeDeviceInstanceEx
 * Callees:
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 */

__int64 __fastcall ndisIMQueueDeviceInstance(
        struct _NDIS_M_DRIVER_BLOCK *a1,
        const struct _UNICODE_STRING *a2,
        void *a3)
{
  unsigned int v6; // ebx
  _NDIS_PENDING_IM_INSTANCE *Pool2; // rax
  __int64 v8; // rdx
  _NDIS_PENDING_IM_INSTANCE *v9; // rdi
  unsigned __int16 v10; // ax
  _NDIS_PENDING_IM_INSTANCE *i; // r14

  v6 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x31u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1,
      a2,
      a3);
  }
  Pool2 = (_NDIS_PENDING_IM_INSTANCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, a2->Length + 34LL, 'idDN');
  v9 = Pool2;
  if ( Pool2 )
  {
    Pool2->Context = a3;
    v10 = a2->Length + 2;
    v9->Name.Length = 0;
    v9->Name.MaximumLength = v10;
    v9->Name.Buffer = (wchar_t *)&v9[1];
    RtlUpcaseUnicodeString(&v9->Name, a2, 0);
    for ( i = a1->PendingDeviceList; ; i = i->Next )
    {
      if ( !i )
      {
        v9->Next = a1->PendingDeviceList;
        a1->PendingDeviceList = v9;
        goto LABEL_10;
      }
      if ( RtlEqualUnicodeString(&v9->Name, &i->Name, 1u) )
      {
        break;
      }
    }
    ExFreePoolWithTag(v9, 0);
    v6 = 65539;
  }
  else
  {
    v6 = -1073741670;
  }
LABEL_10:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      1u,
      0x32u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1,
      a2,
      a3,
      v6);
  }
  return v6;
}
