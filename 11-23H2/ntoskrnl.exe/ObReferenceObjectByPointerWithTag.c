/*
 * XREFs of ObReferenceObjectByPointerWithTag
 * Callers:
 *     DifObReferenceObjectByPointerWithTagWrapper
 *     DifObReferenceObjectByPointerWrapper
 *     IoRegisterPlugPlayNotification
 *     NtOpenProcessTokenEx
 *     ObOpenObjectByPointer
 *     PoPushPowerStateTransitionRecordWithCallback
 * Callees:
 *     KeBugCheckEx
 *     ObpPushStackInfo
 */

NTSTATUS __stdcall ObReferenceObjectByPointerWithTag(
        PVOID Object,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode,
        ULONG Tag)
{
  _SINGLE_LIST_ENTRY *v5; // rdi
  signed __int64 BugCheckParameter4; // rbx

  if ( !ObjectType )
  {
    if ( !AccessMode )
    {
      v5 = (_SINGLE_LIST_ENTRY *)((char *)Object - 48);
      goto LABEL_3;
    }
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  v5 = (_SINGLE_LIST_ENTRY *)((char *)Object - 48);
  if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) != ObjectType->Index )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
LABEL_3:
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v5, 1, 1, Tag);
  }
  BugCheckParameter4 = _InterlockedIncrement64((volatile signed __int64 *)v5);
  if ( BugCheckParameter4 <= 1 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)&v5[6], 0x10uLL, BugCheckParameter4);
  }
  return 0;
}
