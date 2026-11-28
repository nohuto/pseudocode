/*
 * XREFs of sub_18006C724 @ 0x18006C724
 * Callers:
 *     sub_18006BB90 @ 0x18006BB90 (sub_18006BB90.c)
 *     sub_18006C510 @ 0x18006C510 (sub_18006C510.c)
 *     sub_1800AB6B8 @ 0x1800AB6B8 (sub_1800AB6B8.c)
 *     sub_1800AC4B0 @ 0x1800AC4B0 (sub_1800AC4B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006C724(PHANDLE FileHandle, void *a2, const WCHAR *a3, char a4, char a5)
{
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-38h] BYREF

  RtlInitUnicodeString(&DestinationString, a3);
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = a4 != 0 ? 66 : 64;
  ObjectAttributes.ObjectName = &DestinationString;
  v8 = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtCreateFile(
         FileHandle,
         0x12019Fu,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0,
         7u,
         2u,
         a5 != 0 ? 0x20 : 0,
         0LL,
         0);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v8;
}
