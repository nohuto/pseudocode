/*
 * XREFs of BasepCopyAlternateDataStreams @ 0x1800D3E58
 * Callers:
 *     ReplaceFileExInternal @ 0x1800D25D0 (ReplaceFileExInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 */

__int64 __fastcall BasepCopyAlternateDataStreams(HANDLE FileHandle, void *a2, char a3, __int64 a4, int a5, __int64 a6)
{
  unsigned int v9; // edi
  wchar_t *Heap; // rax
  const wchar_t *v11; // rbx
  int v12; // eax
  const wchar_t *v13; // rsi
  const wchar_t *v14; // rdi
  int v15; // r15d
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int16 v18; // di
  unsigned int v19; // ebx
  wchar_t *v20; // rax
  ULONG Length; // [rsp+B0h] [rbp-C8h]
  ULONG Lengtha; // [rsp+B0h] [rbp-C8h]
  HANDLE FileHandlea; // [rsp+B8h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp-B8h] BYREF
  PVOID v26; // [rsp+C8h] [rbp-B0h]
  PVOID P; // [rsp+D0h] [rbp-A8h]
  int v28[4]; // [rsp+D8h] [rbp-A0h] BYREF
  const wchar_t *v29; // [rsp+E8h] [rbp-90h]
  __int64 v30; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v32; // [rsp+100h] [rbp-78h] BYREF
  const wchar_t *v33; // [rsp+108h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+120h] [rbp-58h] BYREF
  int v36; // [rsp+198h] [rbp+20h]
  int v37; // [rsp+198h] [rbp+20h]
  unsigned int v38; // [rsp+1A0h] [rbp+28h]

  FileHandlea = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  *(_OWORD *)v28 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v38 = 0;
  P = 0LL;
  v26 = 0LL;
  LODWORD(v31) = 1;
  v32 = 0LL;
  v30 = 0LL;
  LODWORD(a6) = 0;
  v9 = 4096;
  Length = 4096;
  while ( 1 )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
    v11 = Heap;
    P = Heap;
    if ( !Heap )
      break;
    v9 = Length;
    v12 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, Length, FileStreamInformation);
    v36 = v12;
    if ( v12 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v11 = 0LL;
      P = 0LL;
      v9 = 2 * Length;
      Length *= 2;
      v12 = v36;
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
      v29 = v11;
      v13 = (const wchar_t *)v26;
      while ( 1 )
      {
        if ( *((_DWORD *)v11 + 1) > 2u && v11[13] != 58 )
        {
          if ( !v13 )
          {
            v19 = 4096;
            Lengtha = 4096;
            while ( 1 )
            {
              v20 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v19);
              v13 = v20;
              v26 = v20;
              if ( !v20 )
                break;
              v19 = Lengtha;
              v12 = NtQueryInformationFile(a2, &IoStatusBlock, v20, Lengtha - 2, FileStreamInformation);
              v37 = v12;
              if ( v12 < 0 )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
                v13 = 0LL;
                v26 = 0LL;
                v19 = 2 * Lengtha;
                Lengtha *= 2;
                v12 = v37;
              }
              if ( v12 != -2147483643 && v12 != -1073741789 )
                goto LABEL_40;
            }
            v12 = -1073741801;
LABEL_40:
            if ( !v13 || v12 < 0 )
              break;
            v11 = v29;
          }
          v14 = v13;
          v33 = v13;
          v15 = 1;
          while ( 1 )
          {
            v16 = *((unsigned int *)v14 + 1);
            if ( *((_DWORD *)v11 + 1) == (_DWORD)v16 && !_wcsnicmp(v11 + 12, v14 + 12, v16 >> 1) )
              break;
            if ( !*(_DWORD *)v14 )
              goto LABEL_16;
            v14 = (const wchar_t *)((char *)v14 + *(unsigned int *)v14);
            v33 = v14;
          }
          v15 = 0;
LABEL_16:
          if ( v15 == 1 )
          {
            *(_QWORD *)&v28[2] = v11 + 12;
            LOWORD(v28[0]) = v11[2];
            HIWORD(v28[0]) = v28[0];
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = FileHandle;
            ObjectAttributes.Attributes = 0;
            ObjectAttributes.ObjectName = (PUNICODE_STRING)v28;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v12 = NtOpenFile(&FileHandlea, 0x80100000, &ObjectAttributes, &IoStatusBlock, 7u, 0x24u);
            if ( v12 < 0 )
            {
              if ( (a3 & 1) == 0 )
                goto LABEL_21;
            }
            else
            {
              v17 = (unsigned __int64)LOWORD(v28[0]) >> 1;
              v18 = *(_WORD *)(*(_QWORD *)&v28[2] + 2 * v17);
              *(_WORD *)(*(_QWORD *)&v28[2] + 2 * v17) = 0;
              Handle = (HANDLE)-1LL;
              if ( !(unsigned int)BaseCopyStream(
                                    0,
                                    (int)&FileHandlea,
                                    -2146435072,
                                    v28[2],
                                    (__int64)a2,
                                    0,
                                    (__int64)(v11 + 4),
                                    (__int64)&v31,
                                    (__int64)&Handle,
                                    0LL,
                                    (__int64)&v30 + 4,
                                    (__int64)&v32,
                                    0LL,
                                    0,
                                    0,
                                    0,
                                    (__int64)&v30,
                                    0,
                                    0,
                                    0,
                                    0,
                                    (__int64)&a6) )
              {
                *(_WORD *)(*(_QWORD *)&v28[2] + 2 * ((unsigned __int64)LOWORD(v28[0]) >> 1)) = v18;
                if ( (a3 & 1) == 0 )
                  goto LABEL_49;
              }
              *(_WORD *)(*(_QWORD *)&v28[2] + 2 * ((unsigned __int64)LOWORD(v28[0]) >> 1)) = v18;
              NtClose(FileHandlea);
              FileHandlea = (HANDLE)-1LL;
              if ( Handle != (HANDLE)-1LL )
              {
                NtClose(Handle);
                Handle = (HANDLE)-1LL;
              }
            }
          }
        }
        if ( !*(_DWORD *)v11 )
          goto LABEL_18;
        v11 = (const wchar_t *)((char *)v11 + *(unsigned int *)v11);
        v29 = v11;
      }
    }
  }
  else if ( v12 == -1073741811 || v12 == -1073741822 )
  {
    goto LABEL_18;
  }
  if ( (a3 & 1) == 0 )
  {
LABEL_21:
    BaseSetLastNTError(v12);
    goto LABEL_49;
  }
LABEL_18:
  v38 = 1;
LABEL_49:
  if ( FileHandlea != (HANDLE)-1LL )
    NtClose(FileHandlea);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
  return v38;
}
