/*
 * XREFs of ObReferenceObjectByPointer
 * Callers:
 *     EtwpAddUmRegEntry
 *     EtwpRegisterPrivateSession
 *     EtwpStopTrace
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaAllocateChildAdapterV3
 *     IopAllocateFoExtensionsOnCreate
 *     NtImpersonateAnonymousToken
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     WmipQueryAllData
 *     WmipQuerySetExecuteSI
 *     WmipRegisterDevice
 * Callees:
 *     KeBugCheckEx
 *     ObpPushStackInfo
 */

NTSTATUS __stdcall ObReferenceObjectByPointer(
        PVOID Object,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode)
{
  _SINGLE_LIST_ENTRY *v4; // rdi
  signed __int64 BugCheckParameter4; // rbx

  if ( !ObjectType )
  {
    if ( !AccessMode )
    {
      v4 = (_SINGLE_LIST_ENTRY *)((char *)Object - 48);
      goto LABEL_3;
    }
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  v4 = (_SINGLE_LIST_ENTRY *)((char *)Object - 48);
  if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) != ObjectType->Index )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
LABEL_3:
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v4, 1, 1, 1953261124);
  }
  BugCheckParameter4 = _InterlockedIncrement64((volatile signed __int64 *)v4);
  if ( BugCheckParameter4 <= 1 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)&v4[6], 0x10uLL, BugCheckParameter4);
  }
  return 0;
}
