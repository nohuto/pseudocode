/*
 * XREFs of ndisLwmCreateIrpHandler
 * Callers:
 *     ?ndisLwmDispatchIrp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ??1?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAA@XZ
 *     ?ndisCheckAccess@@YAEPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAX@Z
 *     IsFileObjectForNetworkInterface
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ndisLwmCreateIrpHandler(struct _IRP *a1, struct _IO_STACK_LOCATION *a2)
{
  _BYTE *Pool2; // rax
  GUID *v6; // rbx
  unsigned __int32 v7; // edi
  void *v8; // r8
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-18h] BYREF
  void *v10; // [rsp+60h] [rbp+18h] BYREF

  GuidString = 0LL;
  if ( IsFileObjectForNetworkInterface((__int64)a2, (__int64)&GuidString) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x14uLL, 'coDN');
    v6 = (GUID *)Pool2;
    if ( Pool2 )
    {
      *(_WORD *)(Pool2 + 17) = 0;
      Pool2[19] = 0;
      v8 = ndisSecurityDescriptor;
      *(_OWORD *)Pool2 = 0LL;
      Pool2[16] = 0;
      v10 = Pool2;
      Pool2[16] = ndisCheckAccess(a1, a2, v8) != 0;
      v7 = RtlGUIDFromString(&GuidString, v6);
      if ( !v7 )
      {
        a2->FileObject->FsContext = v6;
        return 0LL;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x10u,
          (LPGUID)&WPP_9c8fc78aeca7325506c7c0cc4d060098_Traceguids,
          v7);
      }
    }
    else
    {
      v10 = 0LL;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0xFu,
          (LPGUID)&WPP_9c8fc78aeca7325506c7c0cc4d060098_Traceguids);
      }
      v7 = -1073741670;
    }
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>(&v10);
    return v7;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0xEu,
      (LPGUID)&WPP_9c8fc78aeca7325506c7c0cc4d060098_Traceguids);
  }
  return 3221225523LL;
}
