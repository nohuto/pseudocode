/*
 * XREFs of BaseRegUnLoadKeyInternal @ 0x1800C3D14
 * Callers:
 *     RegUnLoadKeyW @ 0x1800B2F10 (RegUnLoadKeyW.c)
 *     RegUnLoadKeyA @ 0x1801154F0 (RegUnLoadKeyA.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall BaseRegUnLoadKeyInternal(void *a1, _UNICODE_STRING *a2)
{
  USHORT Length; // ax
  NTSTATUS v3; // eax
  _OBJECT_ATTRIBUTES KeyObjectAttributes; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 )
    return 87;
  if ( !a2 )
    goto LABEL_7;
  Length = a2->Length;
  if ( (a2->Length & 1) != 0 )
    return 87;
  if ( !Length )
  {
LABEL_7:
    KeyObjectAttributes.RootDirectory = a1;
    KeyObjectAttributes.Length = 48;
    *(_OWORD *)&KeyObjectAttributes.SecurityDescriptor = 0LL;
    KeyObjectAttributes.Attributes = 64;
    KeyObjectAttributes.ObjectName = a2;
    v3 = NtUnloadKey(&KeyObjectAttributes);
    return RtlNtStatusToDosError(v3);
  }
  if ( a2->Buffer )
  {
    a2->Length = Length - 2;
    goto LABEL_7;
  }
  return 87;
}
