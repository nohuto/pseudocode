/*
 * XREFs of AslpFileLargeMapCreate
 * Callers:
 *     AslpFileLargeEnsureLargeFileMapping
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     AslpFileLargeMapDelete
 *     MmSecureVirtualMemoryEx
 *     ZwCreateSection
 *     ZwMapViewOfSection
 */

__int64 __fastcall AslpFileLargeMapCreate(_QWORD *a1, __int64 a2)
{
  char *v4; // rax
  _QWORD *v5; // rdi
  unsigned int v6; // ebx
  HANDLE *v7; // r12
  NTSTATUS v8; // eax
  const char *v9; // r9
  __int64 v10; // r8
  HANDLE v11; // rax
  unsigned __int64 v12; // rbp
  ULONG_PTR *v13; // r14
  PVOID *v14; // r15
  LARGE_INTEGER *v15; // rdi
  HANDLE v16; // rax
  ULONG SectionPageProtection[2]; // [rsp+20h] [rbp-98h]
  HANDLE FileHandle; // [rsp+30h] [rbp-88h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-68h] BYREF
  _QWORD *v21; // [rsp+D0h] [rbp+18h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v4 = (char *)AslAlloc((__int64)a1, 0x50uLL);
  v21 = v4;
  v5 = v4;
  if ( !v4 )
  {
    return (unsigned int)-1073741801;
  }
  v7 = (HANDLE *)(v4 + 8);
  ObjectAttributes.Length = 48;
  FileHandle = *(HANDLE *)a2;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateSection((PHANDLE)v4 + 1, 0xF0005u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = "ZwCreateSection failed [%x]";
    v10 = 346LL;
LABEL_5:
    SectionPageProtection[0] = v8;
    AslLogCallPrintf(1LL, (__int64)"AslpFileLargeMapCreate", v10, (__int64)v9, *(_QWORD *)SectionPageProtection);
    goto LABEL_19;
  }
  v5[8] = (*(_QWORD *)(a2 + 16) - 4096LL) & 0xFFFFFFFFFFFF0000uLL;
  v8 = ZwMapViewOfSection(
         *v7,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID *)v5 + 6,
         0LL,
         0LL,
         (PLARGE_INTEGER)v5 + 8,
         v5 + 7,
         ViewUnmap,
         0x500000u,
         2u);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = "ZwMapViewOfSection failed to map the end of the file [%x]";
    v10 = 374LL;
    goto LABEL_5;
  }
  v11 = MmSecureVirtualMemoryEx((PVOID)v5[6], v5[7], 2u, 0);
  v5[9] = v11;
  if ( !v11 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeMapCreate",
      381LL,
      (__int64)"MmSecureVirtualMemory failed to secure the end view");
LABEL_10:
    v6 = -1073741823;
    goto LABEL_19;
  }
  v12 = 0x20000000LL;
  v13 = v5 + 3;
  v14 = (PVOID *)(v5 + 2);
  v15 = (LARGE_INTEGER *)(v5 + 4);
  do
  {
    *v13 = v12;
    v15->QuadPart = 0LL;
    v8 = ZwMapViewOfSection(*v7, (HANDLE)0xFFFFFFFFFFFFFFFFLL, v14, 0LL, 0LL, v15, v13, ViewUnmap, 0x500000u, 2u);
    v12 >>= 1;
    v6 = v8;
  }
  while ( v8 == STATUS_NO_MEMORY && v12 >= 0x100000 );
  v5 = v21;
  if ( v8 < 0 )
  {
    v9 = "ZwMapViewOfSection failed to map the start of the file [%x]";
    v10 = 416LL;
    goto LABEL_5;
  }
  v16 = MmSecureVirtualMemoryEx(*v14, *v13, 2u, 0);
  v5[5] = v16;
  if ( !v16 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeMapCreate",
      423LL,
      (__int64)"MmSecureVirtualMemory failed to secure the start view");
    goto LABEL_10;
  }
  *v5 = a2;
  v6 = 0;
  *a1 = v5;
  v5 = 0LL;
  v21 = 0LL;
LABEL_19:
  if ( v5 )
  {
    AslpFileLargeMapDelete(&v21);
  }
  return v6;
}
