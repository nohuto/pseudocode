/*
 * XREFs of RtlpComputePath
 * Callers:
 *     RtlpComputeDllPath
 *     RtlpComputeDllPathWithOptions
 *     RtlpComputeExePath
 *     RtlpComputeSearchPath
 * Callees:
 *     LdrpIncludeAlternateForwarders
 *     memmove
 *     RtlAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlpAddForwarderPath
 *     RtlpGetDirPath
 *     RtlQueryEnvironmentVariable
 */

_DWORD *__fastcall RtlpComputePath(_DWORD *a1, unsigned int a2, wchar_t *a3, char a4)
{
  unsigned int v5; // edx
  unsigned __int64 v6; // rdi
  char v7; // r10
  void *v8; // r9
  size_t v9; // r15
  WCHAR *v10; // r13
  SIZE_T v11; // rbx
  _DWORD *v12; // rsi
  const void **v13; // r12
  NTSTATUS v14; // r14d
  _DWORD *v15; // r12
  __int64 Length; // rax
  __int64 v17; // rax
  WCHAR *Heap; // rax
  NTSTATUS v19; // eax
  char *v20; // rax
  unsigned int v21; // r8d
  char *v22; // rdi
  unsigned int v23; // r15d
  char v24; // bl
  unsigned int v25; // r12d
  __int128 *v26; // rax
  ULONG_PTR v27; // r14
  _DWORD *v28; // rdx
  __int64 v29; // rax
  size_t v30; // rax
  char *v31; // rcx
  wchar_t *DirPath; // rax
  __int128 *v34; // rax
  char *v35; // rax
  void **v36; // rbx
  char *v37; // rcx
  int v38; // eax
  bool v39; // al
  __int64 v40; // rdx
  char v41; // [rsp+38h] [rbp-39h]
  unsigned int v42; // [rsp+40h] [rbp-31h]
  char *v43; // [rsp+40h] [rbp-31h]
  ULONG_PTR ReturnLength; // [rsp+48h] [rbp-29h] BYREF
  void *v45; // [rsp+50h] [rbp-21h]
  NTSTATUS v46; // [rsp+58h] [rbp-19h]
  size_t Size; // [rsp+60h] [rbp-11h] BYREF
  __int128 *v48; // [rsp+68h] [rbp-9h]
  void *Src; // [rsp+70h] [rbp-1h]
  size_t v50[10]; // [rsp+78h] [rbp+7h] BYREF
  _DWORD *v51; // [rsp+D8h] [rbp+67h]
  wchar_t *v53; // [rsp+E8h] [rbp+77h]

  v53 = a3;
  v51 = a1;
  v5 = 0;
  v45 = 0LL;
  v6 = ((unsigned __int64)qword_18019C3B0 >> 60) & 3;
  v50[0] = 0LL;
  Src = 0LL;
  v7 = a4;
  Size = 0LL;
  v8 = 0LL;
  ReturnLength = 0LL;
  v9 = 0LL;
  v41 = 0;
  v10 = 0LL;
  v46 = 0;
  v11 = 128LL;
  v48 = 0LL;
  v12 = 0LL;
  v42 = 0;
  v13 = 0LL;
  v14 = 0;
  if ( a2 )
  {
    v15 = a1;
    while ( 1 )
    {
      switch ( *v15 )
      {
        case 0:
          Length = LdrpDllDirectory.Length;
LABEL_12:
          if ( !(_WORD)Length )
          {
            break;
          }
          v17 = Length + 2;
LABEL_14:
          v11 += v17;
          break;
        case 1:
          goto LABEL_68;
        case 2:
          v11 += RtlpSystemDirs.Length;
          if ( (_BYTE)v6 != 1 )
          {
            break;
          }
          v34 = (__int128 *)&RtlpSystemDirs;
          goto LABEL_61;
        case 3:
          RtlEnterCriticalSection(&FastPebLock);
          v14 = RtlQueryEnvironmentVariable(0LL, L"PATH", 4uLL, 0LL, 0LL, &ReturnLength);
          if ( v14 == STATUS_BUFFER_TOO_SMALL )
          {
            Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, 2 * ReturnLength);
            v10 = Heap;
            if ( !Heap )
            {
              RtlLeaveCriticalSection(&FastPebLock);
              return v12;
            }
            v19 = RtlQueryEnvironmentVariable(0LL, L"PATH", 4uLL, Heap, ReturnLength, &ReturnLength);
            v9 = Size;
            v14 = v19;
          }
          RtlLeaveCriticalSection(&FastPebLock);
          if ( v14 == STATUS_VARIABLE_NOT_FOUND )
          {
            ReturnLength = 0LL;
            v14 = 0;
          }
          else
          {
            if ( v14 < 0 )
            {
              goto LABEL_49;
            }
            v11 += 2 * ReturnLength + 2;
          }
          v5 = v42;
          v8 = v45;
          break;
        case 4:
          v11 += 4LL;
          break;
        case 5:
          if ( a3 )
          {
            DirPath = (wchar_t *)RtlpGetDirPath(a3, &Size);
            v5 = v42;
            v8 = v45;
            v9 = Size;
            Src = DirPath;
          }
          if ( v9 )
          {
            v11 += v9 + 2;
            break;
          }
LABEL_68:
          v8 = (void *)RtlpGetDirPath(0LL, v50);
          v5 = v42;
          v11 += v50[0] + 2;
          v45 = v8;
          break;
        case 6:
          v17 = (unsigned __int16)word_180181220;
          goto LABEL_14;
        case 7:
          v11 += (unsigned __int16)RtlpSystem32Dirs;
          if ( v7 )
          {
            v39 = LdrpIncludeAlternateForwarders();
            v8 = v45;
            v11 += v40 + 22;
            v41 = v39;
            if ( v39 )
            {
              v11 += v40 + 30;
            }
          }
          v5 = v42;
          if ( (_BYTE)v6 == 1 )
          {
            v34 = &RtlpSystem32Dirs;
LABEL_61:
            v48 = v34;
          }
          break;
        default:
          Length = (unsigned __int16)LdrpAppPackagesPath;
          goto LABEL_12;
      }
      ++v5;
      ++v15;
      v42 = v5;
      if ( v5 >= a2 )
      {
        v13 = (const void **)v48;
        v45 = v8;
        v46 = v14;
        if ( v11 - 128 <= 0xFFFE )
        {
          break;
        }
        v14 = STATUS_NAME_TOO_LONG;
        goto LABEL_49;
      }
      a3 = v53;
      v7 = a4;
    }
  }
  v20 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  v43 = v20;
  v12 = v20;
  if ( v20 )
  {
    v21 = a2;
    v22 = v20 + 128;
    *((_WORD *)v20 + 36) = a2;
    v23 = 0;
    *((_QWORD *)v20 + 11) = 0LL;
    *((_QWORD *)v20 + 12) = 0LL;
    *((_QWORD *)v20 + 13) = 0LL;
    *((_DWORD *)v20 + 28) = v11;
    *((_QWORD *)v20 + 15) = 0LL;
    if ( v13 )
    {
      *((_QWORD *)v20 + 3) = v22;
      v38 = 7;
      if ( &RtlpSystem32Dirs != (__int128 *)v13 )
      {
        v38 = 2;
      }
      *v12 = v38;
      memmove(v22, v13[1], *(unsigned __int16 *)v13);
      v24 = v41;
      v23 = 1;
      v22 += 2 * ((unsigned __int64)*(unsigned __int16 *)v13 >> 1);
      if ( a4 )
      {
        v22 = RtlpAddForwarderPath(v41, v22);
      }
      v21 = a2;
    }
    else
    {
      v24 = v41;
    }
    v25 = 0;
    if ( v21 )
    {
      v26 = v48;
      v27 = ReturnLength;
      v28 = v51;
      while ( 1 )
      {
        if ( v26 && (*v28 == 2 || *v28 == 7) )
        {
          goto LABEL_46;
        }
        v12[v23] = *v28;
        *(_QWORD *)&v12[2 * v23 + 6] = v22;
        switch ( *v28 )
        {
          case 0:
            if ( !LdrpDllDirectory.Length )
            {
              goto LABEL_45;
            }
            memmove(v22, LdrpDllDirectory.Buffer, LdrpDllDirectory.Length);
            v30 = LdrpDllDirectory.Length;
            goto LABEL_43;
          case 1:
            goto LABEL_69;
          case 2:
            memmove(v22, RtlpSystemDirs.Buffer, RtlpSystemDirs.Length);
            v22 += 2 * ((unsigned __int64)RtlpSystemDirs.Length >> 1);
            goto LABEL_44;
          case 3:
            if ( !v27 )
            {
              goto LABEL_45;
            }
            memmove(v22, v10, 2 * v27);
            v35 = &v22[2 * v27];
            v22 = v35 + 2;
            *(_WORD *)v35 = 59;
            goto LABEL_44;
          case 4:
            *((_QWORD *)v12 + 15) = v22;
            *(_WORD *)v22 = 46;
            v22 += 4;
            *((_WORD *)v22 - 1) = 59;
            goto LABEL_45;
        }
        if ( *v28 == 5 )
        {
          break;
        }
        if ( *v28 == 6 )
        {
          v36 = (void **)LdrpUserDllDirectories;
          if ( LdrpUserDllDirectories == (_UNKNOWN *)&LdrpUserDllDirectories )
          {
            goto LABEL_45;
          }
          do
          {
            memmove(v22, (char *)v36 + 18, *((unsigned __int16 *)v36 + 8));
            v37 = &v22[2 * ((unsigned __int64)*((unsigned __int16 *)v36 + 8) >> 1)];
            *(_WORD *)v37 = 59;
            v22 = v37 + 2;
            v36 = (void **)*v36;
          }
          while ( v36 != (void **)&LdrpUserDllDirectories );
          v12 = v43;
          v27 = ReturnLength;
          goto LABEL_44;
        }
        if ( *v28 == 7 )
        {
          memmove(v22, *((const void **)&RtlpSystem32Dirs + 1), (unsigned __int16)RtlpSystem32Dirs);
          v22 += 2 * ((unsigned __int64)(unsigned __int16)RtlpSystem32Dirs >> 1);
          if ( a4 )
          {
            v22 = RtlpAddForwarderPath(v24, v22);
          }
          goto LABEL_44;
        }
        if ( (_WORD)LdrpAppPackagesPath )
        {
          *((_WORD *)v22 - 1) = 0;
          memmove(v22, *((const void **)&LdrpAppPackagesPath + 1), (unsigned __int16)LdrpAppPackagesPath);
          v29 = LdrpAppPackagesPathVersion;
          *((_QWORD *)v12 + 13) = v22;
          *((_QWORD *)v12 + 12) = v29;
          v22 += 2 * ((unsigned __int64)(unsigned __int16)LdrpAppPackagesPath >> 1) + 2;
          goto LABEL_44;
        }
LABEL_45:
        v26 = v48;
        ++v23;
LABEL_46:
        v24 = v41;
        ++v28;
        ++v25;
        v51 = v28;
        if ( v25 >= v21 )
        {
          v14 = v46;
          goto LABEL_48;
        }
      }
      if ( Size )
      {
        memmove(v22, Src, Size);
        v30 = Size;
      }
      else
      {
LABEL_69:
        memmove(v22, v45, v50[0]);
        v30 = v50[0];
      }
LABEL_43:
      v31 = &v22[2 * (v30 >> 1)];
      v22 = v31 + 2;
      *(_WORD *)v31 = 59;
LABEL_44:
      v28 = v51;
      v21 = a2;
      goto LABEL_45;
    }
LABEL_48:
    *((_WORD *)v22 - 1) = 0;
  }
  else
  {
    v14 = STATUS_NO_MEMORY;
  }
LABEL_49:
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  if ( v12 && v14 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    return 0LL;
  }
  return v12;
}
