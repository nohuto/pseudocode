/*
 * XREFs of CmpAddRemoveRMLogContainer
 * Callers:
 *     CmpTransWriteLog
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpQueryNameString
 *     RtlFreeUnicodeString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall CmpAddRemoveRMLogContainer(__int64 a1)
{
  __int64 v2; // rax
  UNICODE_STRING *p_UnicodeString; // r15
  NTSTATUS v4; // ebx
  unsigned int v5; // esi
  int v6; // eax
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+60h] [rbp+7h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  if ( (PVOID)a1 == CmRmSystem )
  {
    v2 = qword_140C028D0;
    p_UnicodeString = (UNICODE_STRING *)&CmpLogPath;
  }
  else
  {
    v4 = CmpQueryNameString(*(void **)(*(_QWORD *)(a1 + 80) + 1544LL), &UnicodeString);
    if ( v4 < 0 )
    {
      goto LABEL_16;
    }
    v2 = *(_QWORD *)(a1 + 80);
    p_UnicodeString = &UnicodeString;
  }
  v4 = RtlStringFromGUIDEx((PGUID)(*(_QWORD *)(v2 + 64) + 112LL), &GuidString, 1u);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 68);
    if ( v5 >= 0x100 )
    {
LABEL_10:
      if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 1LL) )
      {
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C04390,
          (unsigned __int8 *)&dword_140037CBC,
          0LL,
          0LL,
          2u,
          &v10);
      }
      v4 = STATUS_INSUFFICIENT_RESOURCES;
    }
    else
    {
      while ( 1 )
      {
        v6 = CmpAddRemoveContainerToCLFSLog(
               *(PLOG_FILE_OBJECT *)(a1 + 88),
               p_UnicodeString,
               &GuidString,
               &CmpLogExt,
               &CmpContainerSuffix,
               v5,
               (PULONGLONG)(a1 + 72));
        v4 = v6;
        if ( v6 != -1073741771 && v6 != -1073741635 )
        {
          break;
        }
        if ( ++v5 >= 0x100 )
        {
          goto LABEL_10;
        }
      }
      if ( v6 >= 0 )
      {
        ++*(_DWORD *)(a1 + 68);
      }
    }
  }
  if ( GuidString.Buffer )
  {
    RtlFreeUnicodeString(&GuidString);
  }
LABEL_16:
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return (unsigned int)v4;
}
