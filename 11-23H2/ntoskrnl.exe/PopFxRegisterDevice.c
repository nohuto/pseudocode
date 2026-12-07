/*
 * XREFs of PopFxRegisterDevice
 * Callers:
 *     PoFxEnableDStateReporting
 *     PoFxRegisterDevice
 *     PoFxRegisterPrimaryDevice
 * Callees:
 *     IoGetAttachedDeviceReferenceWithTag
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PopFxAssignDeviceToDevNode
 *     PopFxBugCheck
 *     PopFxInsertDevice
 *     PopFxRegisterDeviceWorker
 *     PopFxTraceDeviceRegistration
 *     PopGenerateDeviceFriendlyName
 */

__int64 __fastcall PopFxRegisterDevice(
        _QWORD *Object,
        __int128 *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rbp
  _BYTE *AttachedDeviceReferenceWithTag; // rsi
  __int64 v13; // rdi
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  ULONG_PTR v20[2]; // [rsp+50h] [rbp-28h] BYREF

  v20[0] = 0LL;
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag((__int64)Object, 0x78466F50u);
  if ( !DeviceAttachmentBaseRefWithTag )
  {
    v16 = -1073741811;
    goto LABEL_10;
  }
  AttachedDeviceReferenceWithTag = IoGetAttachedDeviceReferenceWithTag(Object, 'xFoP');
  if ( !AttachedDeviceReferenceWithTag )
  {
    v16 = -1073741811;
LABEL_17:
    ObfDereferenceObjectWithTag(DeviceAttachmentBaseRefWithTag, 'xFoP');
    goto LABEL_10;
  }
  v13 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
  if ( !v13 )
  {
    v16 = -1073741811;
LABEL_16:
    ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'xFoP');
    goto LABEL_17;
  }
  _m_prefetchw((const void *)(v13 + 296));
  v14 = *(_DWORD *)(v13 + 296);
  do
  {
    v15 = v14;
    v14 = _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 296), v14, v14);
  }
  while ( v15 != v14 );
  if ( (v14 & 1) == 0 )
  {
    v16 = -1073741661;
    goto LABEL_16;
  }
  v16 = PopFxRegisterDeviceWorker(
          *(_QWORD *)(v13 + 144),
          (UNICODE_STRING *)(v13 + 128),
          a2,
          a3,
          a4,
          a5,
          AttachedDeviceReferenceWithTag[76] + 1,
          a6,
          v20);
  if ( v16 < 0 )
  {
    v20[0] = 0LL;
    goto LABEL_16;
  }
  *(_QWORD *)(v20[0] + 48) = v13;
  if ( *(_QWORD *)(v13 + 80) )
  {
    PopFxBugCheck(0x600uLL, *(_QWORD *)(v13 + 32), 0LL, 0LL);
  }
  PopGenerateDeviceFriendlyName(v13, 1, (UNICODE_STRING *)(v20[0] + 1192));
  PopFxAssignDeviceToDevNode(v13, v20[0]);
  ObfReferenceObjectWithTag(Object, 'xFoP');
  *(_QWORD *)(v20[0] + 96) = Object;
  *(_QWORD *)(v20[0] + 104) = AttachedDeviceReferenceWithTag;
  PopFxTraceDeviceRegistration(v20[0], 0);
  PopFxInsertDevice(v18, v17, (_QWORD *)v20[0]);
  v16 = 0;
LABEL_10:
  *a7 = v20[0];
  return (unsigned int)v16;
}
