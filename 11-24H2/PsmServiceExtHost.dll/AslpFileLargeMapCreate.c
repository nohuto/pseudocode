/*
 * XREFs of AslpFileLargeMapCreate
 * Callers:
 *     AslpFileLargeEnsureLargeFileMapping
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileLargeMapDelete
 */

__int64 __fastcall AslpFileLargeMapCreate(_QWORD *a1, __int64 a2)
{
  _QWORD *Heap; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // edi
  HANDLE *v6; // rcx
  void *FileHandle; // rax
  NTSTATUS v8; // eax
  const char *v9; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // rsi
  ULONG SectionPageProtection[2]; // [rsp+20h] [rbp-60h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v16; // [rsp+D0h] [rbp+50h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
  v16 = Heap;
  v4 = Heap;
  if ( !Heap )
  {
    v5 = -1073741801;
    goto LABEL_15;
  }
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  v6 = (HANDLE *)(Heap + 1);
  FileHandle = *(void **)a2;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateSection(v6, 0xF0005u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = "ZwCreateSection failed [%x]";
    v10 = 346LL;
LABEL_5:
    SectionPageProtection[0] = v8;
    AslLogCallPrintf(1LL, (__int64)"AslpFileLargeMapCreate", v10, (__int64)v9, *(_QWORD *)SectionPageProtection);
    goto LABEL_15;
  }
  v4[7] = *(_QWORD *)(a2 + 16) - 4096LL - (unsigned __int16)(*(_QWORD *)(a2 + 16) - 4096);
  v8 = ZwMapViewOfSection(
         (HANDLE)v4[1],
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID *)v4 + 5,
         0LL,
         0LL,
         (PLARGE_INTEGER)v4 + 7,
         v4 + 6,
         ViewUnmap,
         0x500000u,
         2u);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = "ZwMapViewOfSection failed to map the end of the file [%x]";
    v10 = 374LL;
    goto LABEL_5;
  }
  v11 = *(_QWORD *)(a2 + 16);
  if ( v11 > 0x20000000 )
  {
    v11 = 0x20000000LL;
  }
  do
  {
    v4[3] = v11;
    v4[4] = 0LL;
    v8 = ZwMapViewOfSection(
           (HANDLE)v4[1],
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PVOID *)v4 + 2,
           0LL,
           0LL,
           (PLARGE_INTEGER)v4 + 4,
           v4 + 3,
           ViewUnmap,
           0x500000u,
           2u);
    v11 >>= 1;
    v5 = v8;
  }
  while ( v8 == STATUS_NO_MEMORY && v11 >= 0x100000 );
  if ( v8 < 0 )
  {
    v9 = "ZwMapViewOfSection failed to map the start of the file [%x]";
    v10 = 416LL;
    goto LABEL_5;
  }
  *v4 = a2;
  *a1 = v4;
  v4 = 0LL;
  v16 = 0LL;
  v5 = 0;
LABEL_15:
  if ( v4 )
  {
    AslpFileLargeMapDelete(&v16);
  }
  return v5;
}
