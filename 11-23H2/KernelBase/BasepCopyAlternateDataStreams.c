/*
 * XREFs of BasepCopyAlternateDataStreams @ 0x180066F80
 * Callers:
 *     ReplaceFileExInternal @ 0x180065780 (ReplaceFileExInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 */

__int64 __fastcall BasepCopyAlternateDataStreams(HANDLE FileHandle, HANDLE a2, char a3, __int64 a4, int a5, __int64 a6)
{
  HANDLE v7; // r14
  unsigned int v9; // edi
  unsigned int *Heap; // rax
  unsigned int *v11; // rbx
  int v12; // eax
  const wchar_t *v13; // rsi
  unsigned int *v14; // rcx
  _DWORD *v15; // r13
  unsigned int v16; // ebx
  wchar_t *v17; // rax
  const wchar_t *v18; // rdi
  int v19; // r12d
  unsigned int v20; // eax
  unsigned int *v21; // r14
  unsigned __int64 v22; // rcx
  __int16 v23; // di
  ULONG Length; // [rsp+A0h] [rbp-D8h]
  ULONG Lengtha; // [rsp+A0h] [rbp-D8h]
  HANDLE FileHandlea; // [rsp+A8h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-C8h] BYREF
  PVOID v29; // [rsp+B8h] [rbp-C0h]
  PVOID P; // [rsp+C0h] [rbp-B8h]
  _WORD v31[4]; // [rsp+C8h] [rbp-B0h] BYREF
  int v32[2]; // [rsp+D0h] [rbp-A8h]
  unsigned int *v33; // [rsp+D8h] [rbp-A0h]
  __int64 v34; // [rsp+E0h] [rbp-98h] BYREF
  unsigned int *v35; // [rsp+E8h] [rbp-90h]
  __int64 v36; // [rsp+F0h] [rbp-88h] BYREF
  const wchar_t *v37; // [rsp+F8h] [rbp-80h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp-68h] BYREF
  int v42; // [rsp+198h] [rbp+20h]
  int v43; // [rsp+198h] [rbp+20h]
  unsigned int v44; // [rsp+1A0h] [rbp+28h]

  v7 = a2;
  FileHandlea = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  v44 = 0;
  P = 0LL;
  v29 = 0LL;
  v34 = 0x100000000LL;
  v36 = 0LL;
  LODWORD(a6) = 0;
  v9 = 4096;
  Length = 4096;
  while ( 1 )
  {
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
    v11 = Heap;
    P = Heap;
    if ( !Heap )
      break;
    v9 = Length;
    v12 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, Length, FileStreamInformation);
    v42 = v12;
    if ( v12 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v11 = 0LL;
      P = 0LL;
      v9 = 2 * Length;
      Length *= 2;
      v12 = v42;
    }
    if ( v12 != -2147483643 && v12 != -1073741789 )
      goto LABEL_7;
  }
  v12 = -1073741801;
LABEL_7:
  if ( !v11 )
  {
    if ( v12 == -1073741811 || v12 == -1073741822 )
      goto LABEL_13;
    goto LABEL_18;
  }
  if ( v12 < 0 )
    goto LABEL_18;
  v33 = v11;
  v13 = (const wchar_t *)v29;
  while ( 2 )
  {
    while ( 2 )
    {
      v14 = v11;
      v35 = v11;
      v15 = v11 + 1;
      if ( v11[1] <= 2 || *((_WORD *)v11 + 13) == 58 )
        goto LABEL_12;
      if ( v13 )
        goto LABEL_32;
      v16 = 4096;
      Lengtha = 4096;
      while ( 1 )
      {
        v17 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v16);
        v13 = v17;
        v29 = v17;
        if ( !v17 )
          break;
        v16 = Lengtha;
        v12 = NtQueryInformationFile(v7, &IoStatusBlock, v17, Lengtha - 2, FileStreamInformation);
        v43 = v12;
        if ( v12 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
          v13 = 0LL;
          v29 = 0LL;
          v16 = 2 * Lengtha;
          Lengtha *= 2;
          v12 = v43;
        }
        if ( v12 != -2147483643 && v12 != -1073741789 )
          goto LABEL_29;
      }
      v12 = -1073741801;
LABEL_29:
      if ( !v13 || v12 < 0 )
      {
LABEL_18:
        if ( (a3 & 1) != 0 )
          goto LABEL_13;
        goto LABEL_19;
      }
      v11 = v33;
      v14 = v35;
LABEL_32:
      v18 = v13;
      v37 = v13;
      v19 = 1;
      while ( 1 )
      {
        v20 = *((_DWORD *)v18 + 1);
        if ( *v15 == v20 )
          break;
        v21 = v14 + 6;
LABEL_43:
        if ( !*(_DWORD *)v18 )
          goto LABEL_36;
        v18 = (const wchar_t *)((char *)v18 + *(unsigned int *)v18);
        v37 = v18;
      }
      v21 = v11 + 6;
      if ( _wcsnicmp((const wchar_t *)v11 + 12, v18 + 12, (unsigned __int64)v20 >> 1) )
      {
        v14 = v35;
        goto LABEL_43;
      }
      v19 = 0;
LABEL_36:
      if ( v19 != 1 )
      {
        v7 = a2;
        goto LABEL_12;
      }
      *(_QWORD *)v32 = v21;
      v31[0] = *(_WORD *)v15;
      v31[1] = v31[0];
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = FileHandle;
      ObjectAttributes.Attributes = 0;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v31;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v12 = NtOpenFile(&FileHandlea, 0x80100000, &ObjectAttributes, &IoStatusBlock, 7u, 0x24u);
      if ( v12 >= 0 )
      {
        v22 = (unsigned __int64)v31[0] >> 1;
        v23 = *(_WORD *)(*(_QWORD *)v32 + 2 * v22);
        *(_WORD *)(*(_QWORD *)v32 + 2 * v22) = 0;
        Handle = (HANDLE)-1LL;
        v7 = a2;
        if ( !(unsigned int)BaseCopyStream(
                              0LL,
                              &FileHandlea,
                              0x80100000,
                              *(const WCHAR **)v32,
                              a2,
                              0,
                              (unsigned __int64 *)v11 + 1,
                              (unsigned int *)&v34 + 1,
                              &Handle,
                              0LL,
                              (unsigned int *)&v34,
                              &v36,
                              0LL,
                              0,
                              0,
                              0,
                              (__int64)&a6,
                              0,
                              0,
                              0) )
        {
          *(_WORD *)(*(_QWORD *)v32 + 2 * ((unsigned __int64)v31[0] >> 1)) = v23;
          if ( (a3 & 1) == 0 )
            goto LABEL_51;
        }
        *(_WORD *)(*(_QWORD *)v32 + 2 * ((unsigned __int64)v31[0] >> 1)) = v23;
        NtClose(FileHandlea);
        FileHandlea = (HANDLE)-1LL;
        if ( Handle != (HANDLE)-1LL )
        {
          NtClose(Handle);
          Handle = (HANDLE)-1LL;
        }
LABEL_12:
        if ( *v11 )
        {
          v11 = (unsigned int *)((char *)v11 + *v11);
          v33 = v11;
          continue;
        }
        goto LABEL_13;
      }
      break;
    }
    if ( (a3 & 1) == 0 )
    {
LABEL_19:
      BaseSetLastNTError(v12);
      goto LABEL_51;
    }
    if ( *v11 )
    {
      v11 = (unsigned int *)((char *)v11 + *v11);
      v33 = v11;
      v7 = a2;
      continue;
    }
    break;
  }
LABEL_13:
  v44 = 1;
LABEL_51:
  if ( FileHandlea != (HANDLE)-1LL )
    NtClose(FileHandlea);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
  return v44;
}
