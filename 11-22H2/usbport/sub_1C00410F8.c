/*
 * XREFs of sub_1C00410F8 @ 0x1C00410F8
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C0040EC0 @ 0x1C0040EC0 (sub_1C0040EC0.c)
 */

__int64 sub_1C00410F8()
{
  NTSTATUS v0; // esi
  _BYTE *v1; // rax
  int v2; // ebx
  PVOID *v3; // rdi
  NTSTATUS v4; // eax
  HANDLE v5; // rcx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF
  PVOID Object; // [rsp+98h] [rbp+28h] BYREF

  v0 = 0;
  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( !byte_1C0049810 )
  {
    if ( !qword_1C00497F0 )
    {
      v1 = sub_1C0040EC0();
      qword_1C00497F0 = (__int64)v1;
      if ( !v1 )
      {
        v0 = -1073741670;
        goto LABEL_12;
      }
      v1[24] = 1;
      KeInitializeQueue(&Queue, 0);
      qword_1C0049638 = (__int64)&qword_1C0049630;
      qword_1C0049630 = (__int64)&qword_1C0049630;
      KeInitializeSpinLock(&qword_1C0049620);
    }
    v2 = 0;
    v3 = (PVOID *)&unk_1C0049808;
    do
    {
      if ( !*v3 )
      {
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 512;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v0 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, HandleInformation, 0LL);
        if ( v0 < 0 )
          break;
        Object = 0LL;
        v4 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
        v5 = ThreadHandle;
        v0 = v4;
        *v3 = Object;
        ZwClose(v5);
        if ( v0 < 0 )
          break;
      }
      ++v2;
      ++v3;
    }
    while ( !v2 );
    byte_1C0049810 = v2 == 1;
  }
LABEL_12:
  KeSetEvent(&Event, 0, 0);
  return (unsigned int)v0;
}
