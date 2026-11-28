/*
 * XREFs of BasepCopyAlternateDataStreams @ 0x180090E24
 * Callers:
 *     ReplaceFileExInternal @ 0x18008F540 (ReplaceFileExInternal.c)
 * Callees:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepCopyAlternateDataStreams(HANDLE FileHandle, HANDLE a2, char a3, __int64 a4, int a5, __int64 a6)
{
  HANDLE v7; // r15
  unsigned int v9; // edi
  unsigned int *Heap; // rax
  unsigned int *v11; // rbx
  int v12; // eax
  const wchar_t *v13; // rsi
  _DWORD *v14; // r12
  unsigned int v15; // ebx
  wchar_t *v16; // rax
  const wchar_t *v17; // rdi
  int v18; // r15d
  unsigned int v19; // eax
  unsigned __int64 v20; // rcx
  __int16 v21; // di
  ULONG Length; // [rsp+A0h] [rbp-C8h]
  ULONG Lengtha; // [rsp+A0h] [rbp-C8h]
  HANDLE FileHandlea; // [rsp+A8h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-B8h] BYREF
  PVOID v27; // [rsp+B8h] [rbp-B0h]
  PVOID P; // [rsp+C0h] [rbp-A8h]
  _WORD v29[4]; // [rsp+C8h] [rbp-A0h] BYREF
  int v30[2]; // [rsp+D0h] [rbp-98h]
  unsigned int *v31; // [rsp+D8h] [rbp-90h]
  __int64 v32; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-80h] BYREF
  const wchar_t *v34; // [rsp+F0h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp-60h] BYREF
  int v38; // [rsp+188h] [rbp+20h]
  int v39; // [rsp+188h] [rbp+20h]
  unsigned int v40; // [rsp+190h] [rbp+28h]

  v7 = a2;
  FileHandlea = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  v40 = 0;
  P = 0LL;
  v27 = 0LL;
  v32 = 0x100000000LL;
  v33 = 0LL;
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
    v38 = v12;
    if ( v12 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v11 = 0LL;
      P = 0LL;
      v9 = 2 * Length;
      Length *= 2;
      v12 = v38;
    }
    if ( v12 != -2147483643 && v12 != -1073741789 )
      goto LABEL_7;
  }
  v12 = -1073741801;
LABEL_7:
  if ( v11 )
  {
    if ( v12 >= 0 )
    {
      v31 = v11;
      v13 = (const wchar_t *)v27;
      while ( 1 )
      {
        v14 = v11 + 1;
        if ( v11[1] <= 2 || *((_WORD *)v11 + 13) == 58 )
          goto LABEL_12;
        if ( !v13 )
        {
          v15 = 4096;
          Lengtha = 4096;
          while ( 1 )
          {
            v16 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v15);
            v13 = v16;
            v27 = v16;
            if ( !v16 )
              break;
            v15 = Lengtha;
            v12 = NtQueryInformationFile(v7, &IoStatusBlock, v16, Lengtha - 2, FileStreamInformation);
            v39 = v12;
            if ( v12 < 0 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
              v13 = 0LL;
              v27 = 0LL;
              v15 = 2 * Lengtha;
              Lengtha *= 2;
              v12 = v39;
            }
            if ( v12 != -2147483643 && v12 != -1073741789 )
              goto LABEL_29;
          }
          v12 = -1073741801;
LABEL_29:
          if ( !v13 || v12 < 0 )
            break;
          v11 = v31;
        }
        v17 = v13;
        v34 = v13;
        v18 = 1;
        while ( 1 )
        {
          v19 = *((_DWORD *)v17 + 1);
          if ( *v14 == v19 && !_wcsnicmp((const wchar_t *)v11 + 12, v17 + 12, (unsigned __int64)v19 >> 1) )
            break;
          if ( !*(_DWORD *)v17 )
            goto LABEL_36;
          v17 = (const wchar_t *)((char *)v17 + *(unsigned int *)v17);
          v34 = v17;
        }
        v18 = 0;
LABEL_36:
        if ( v18 != 1 )
        {
          v7 = a2;
          goto LABEL_12;
        }
        *(_QWORD *)v30 = v11 + 6;
        v29[0] = *(_WORD *)v14;
        v29[1] = v29[0];
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = FileHandle;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v29;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v12 = NtOpenFile(&FileHandlea, 0x80100000, &ObjectAttributes, &IoStatusBlock, 7u, 0x24u);
        if ( v12 >= 0 )
        {
          v20 = (unsigned __int64)v29[0] >> 1;
          v21 = *(_WORD *)(*(_QWORD *)v30 + 2 * v20);
          *(_WORD *)(*(_QWORD *)v30 + 2 * v20) = 0;
          Handle = (HANDLE)-1LL;
          v7 = a2;
          if ( !(unsigned int)BaseCopyStream(
                                0LL,
                                &FileHandlea,
                                -2146435072,
                                *(const WCHAR **)v30,
                                a2,
                                0,
                                (unsigned __int64 *)v11 + 1,
                                (unsigned int *)&v32 + 1,
                                &Handle,
                                0LL,
                                (int *)&v32,
                                &v33,
                                0LL,
                                0,
                                0,
                                0,
                                (int *)&a6,
                                0,
                                0,
                                0) )
          {
            *(_WORD *)(*(_QWORD *)v30 + 2 * ((unsigned __int64)v29[0] >> 1)) = v21;
            if ( (a3 & 1) == 0 )
              goto LABEL_50;
          }
          *(_WORD *)(*(_QWORD *)v30 + 2 * ((unsigned __int64)v29[0] >> 1)) = v21;
          NtClose(FileHandlea);
          FileHandlea = (HANDLE)-1LL;
          if ( Handle != (HANDLE)-1LL )
          {
            NtClose(Handle);
            Handle = (HANDLE)-1LL;
          }
LABEL_12:
          if ( !*v11 )
            goto LABEL_13;
          v11 = (unsigned int *)((char *)v11 + *v11);
          v31 = v11;
        }
        else
        {
          if ( (a3 & 1) == 0 )
            goto LABEL_19;
          if ( !*v11 )
            goto LABEL_13;
          v11 = (unsigned int *)((char *)v11 + *v11);
          v31 = v11;
          v7 = a2;
        }
      }
    }
  }
  else if ( v12 == -1073741811 || v12 == -1073741822 )
  {
    goto LABEL_13;
  }
  if ( (a3 & 1) == 0 )
  {
LABEL_19:
    BaseSetLastNTError(v12);
    goto LABEL_50;
  }
LABEL_13:
  v40 = 1;
LABEL_50:
  if ( FileHandlea != (HANDLE)-1LL )
    NtClose(FileHandlea);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  return v40;
}
