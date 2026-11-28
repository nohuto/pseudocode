/*
 * XREFs of ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180050190
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x180057730 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x1800640CC (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180077AC0 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::OnShellHookMessage(CBamThrottleSettings *this, __int64 a2, HWND a3)
{
  void *v5; // rsi
  void *v6; // r15
  unsigned int v8; // r14d
  int v9; // eax
  RTL_SRWLOCK *v10; // rcx
  HANDLE v12; // rax
  __int64 v13; // r9
  char *v14; // r13
  unsigned __int64 v15; // rdx
  char v16; // cl
  unsigned __int64 v17; // r10
  char **v18; // rcx
  char *v19; // rcx
  char v20; // r12
  NTSTATUS v21; // eax
  void *v22; // rdi
  void *v23; // rcx
  __int64 v24; // rax
  DWORD v25; // r9d
  _TP_TIMER *v26; // rcx
  _DWORD *v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r9
  _QWORD *v30; // rax
  int v31; // ecx
  signed int LastError; // eax
  void *v33; // rax
  DWORD dwProcessId; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v35; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v36; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v38; // [rsp+70h] [rbp-90h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-88h]
  _FILETIME pftDueTime; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK v45; // [rsp+E8h] [rbp-18h] BYREF
  __int128 InputBuffer; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v47; // [rsp+108h] [rbp+8h]
  void *UserData; // [rsp+110h] [rbp+10h] BYREF
  int v49; // [rsp+118h] [rbp+18h]
  int v50; // [rsp+11Ch] [rbp+1Ch]
  void *v51; // [rsp+120h] [rbp+20h]
  int v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+12Ch] [rbp+2Ch]
  DWORD *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  DWORD *v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  void *v58; // [rsp+150h] [rbp+50h] BYREF
  int v59; // [rsp+158h] [rbp+58h]
  int v60; // [rsp+15Ch] [rbp+5Ch]
  void *v61; // [rsp+160h] [rbp+60h]
  int v62; // [rsp+168h] [rbp+68h]
  int v63; // [rsp+16Ch] [rbp+6Ch]
  DWORD *v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  DWORD *v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+188h] [rbp+88h]

  v5 = 0LL;
  v6 = 0LL;
  GetWindowThreadProcessId(a3, &dwProcessId);
  if ( (unsigned int)dword_18054CCE8 > 5 )
  {
    v35 = dwProcessId;
    v36 = a2;
    v56 = &v36;
    v57 = 4LL;
    v54 = &v35;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18054CCF0;
    v55 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v49 = *(unsigned __int16 *)off_18054CCF0;
    v51 = &unk_1804A717C;
    v50 = 2;
    v52 = 35;
    v53 = 1;
    LODWORD(hWnd) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_18054CD08, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  hWnd = (HWND)*((_QWORD *)this + 21);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  if ( ((a2 - 17) & 0xFFFFFFFFFFFFFFF9uLL) != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 5);
    if ( a3 == *((HWND *)this + 20) )
      CBamThrottleSettings::WindowsSyncAndReport((LPARAM)this - 136, 0, 1);
    else
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    goto LABEL_6;
  }
  GetWindowThreadProcessId(hWnd, &v38);
  if ( v38 == dwProcessId )
  {
LABEL_6:
    v8 = 0;
    goto LABEL_7;
  }
  v47 = 0LL;
  InputBuffer = 0LL;
  v12 = OpenProcess(0x2000u, 0, dwProcessId);
  v6 = v12;
  if ( v12 )
  {
    *((_QWORD *)&InputBuffer + 1) = v12;
    LODWORD(v47) = 4;
  }
  else
  {
    DWORD2(InputBuffer) = dwProcessId;
    LODWORD(v47) = 5;
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( (unsigned int)dword_18054CCE8 > 5 )
    {
      v35 = LastError;
      v36 = dwProcessId;
      v66 = &v35;
      v64 = &v36;
      v58 = off_18054CCF0;
      v67 = 4LL;
      v65 = 4LL;
      *(_QWORD *)&FileHandle.Id = 0x50B000000LL;
      FileHandle.Keyword = 0LL;
      v59 = *(unsigned __int16 *)off_18054CCF0;
      v61 = &unk_1804A7108;
      v60 = 2;
      v62 = 36;
      v63 = 1;
      LODWORD(hWnd) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(qword_18054CD08, &FileHandle, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v58);
    }
  }
  LODWORD(InputBuffer) = 1;
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v13 = *((_QWORD *)this + 16);
  v35 = dwProcessId;
  v14 = 0LL;
  v15 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33);
  v16 = *((_BYTE *)this + 144);
  v17 = 8LL << v16;
  *(_QWORD *)&FileHandle.Id = v15;
  if ( !v13 )
  {
    if ( v17 > 0xFFFFFFFFFFFFFFFLL )
    {
      *((_QWORD *)this + 16) = 0LL;
      goto LABEL_23;
    }
    v33 = operator new(16 * v17, (const struct std::nothrow_t *)&std::nothrow);
    *((_QWORD *)this + 16) = v33;
    if ( !v33 )
      goto LABEL_23;
    utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets();
LABEL_31:
    v27 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v27 )
      goto LABEL_23;
    v28 = *(_QWORD *)&FileHandle.Id;
    v27[6] = v35;
    *((_BYTE *)v27 + 28) = 0;
    *((_QWORD *)v27 + 2) = v28;
    v29 = *((_QWORD *)this + 16) + 16 * (v28 & ((8LL << *((_BYTE *)this + 144)) - 1));
    if ( v14 )
    {
      if ( *(char **)v29 == v14 )
      {
        *(_QWORD *)v29 = v27;
LABEL_38:
        v30 = (_QWORD *)*((_QWORD *)v14 + 1);
        *((_QWORD *)v27 + 1) = v30;
        *(_QWORD *)v27 = v14;
        *v30 = v27;
        *((_QWORD *)v14 + 1) = v27;
        ++*((_QWORD *)this + 17);
        v31 = *((unsigned __int8 *)this + 144);
        if ( (unsigned __int64)*((unsigned __int8 *)this + 145) < *((_QWORD *)this + 17) >> v31 )
          utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
            (char *)this + 112,
            (unsigned int)(v31 + 1));
        goto LABEL_23;
      }
      if ( **(char ***)(v29 + 8) != v14 )
        goto LABEL_38;
    }
    else
    {
      *(_QWORD *)v29 = v27;
      v14 = (char *)this + 112;
    }
    *(_QWORD *)(v29 + 8) = v27;
    goto LABEL_38;
  }
  v18 = (char **)(v13 + 16 * (v15 & ((8LL << v16) - 1)));
  if ( !*v18 )
    goto LABEL_31;
  v14 = *v18;
  v19 = *(char **)v18[1];
  if ( v14 == v19 )
    goto LABEL_31;
  while ( 1 )
  {
    if ( *((_QWORD *)v14 + 2) >= v15 )
    {
      if ( *((_QWORD *)v14 + 2) > v15 )
        goto LABEL_31;
      if ( dwProcessId == *((_DWORD *)v14 + 6) )
        break;
    }
    v14 = *(char **)v14;
    if ( v14 == v19 )
      goto LABEL_31;
  }
LABEL_23:
  if ( ((a2 - 19) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
  {
    v20 = 0;
  }
  else
  {
    *((_QWORD *)this + 21) = a3;
    v20 = 1;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&FileHandle.Id = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v21 = NtOpenFile((PHANDLE)&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  v8 = v21 | 0x10000000;
  if ( v21 < 0 )
  {
    if ( *(_QWORD *)&FileHandle.Id )
      NtClose(*(HANDLE *)&FileHandle.Id);
  }
  else
  {
    v22 = *(void **)&FileHandle.Id;
    v23 = *(void **)&FileHandle.Id;
    *(_QWORD *)&FileHandle.Id = 0LL;
    v5 = v22;
    v8 = NtDeviceIoControlFile(v23, 0LL, 0LL, 0LL, &v45, 0x220004u, &InputBuffer, 0x18u, 0LL, 0) | 0x10000000;
  }
  if ( v20 )
  {
    CBamThrottleSettings::WindowsSyncAndReport((LPARAM)this - 136, 1, 0);
    goto LABEL_9;
  }
LABEL_7:
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v9 = *((_DWORD *)this + 39);
  v10 = (RTL_SRWLOCK *)((char *)this + 40);
  *((_DWORD *)this + 39) = 1;
  if ( v9 )
  {
    ReleaseSRWLockExclusive(v10);
  }
  else
  {
    ReleaseSRWLockExclusive(v10);
    v24 = -10000LL * *((unsigned int *)this + 49);
    v25 = *((_DWORD *)this + 49);
    v26 = (_TP_TIMER *)*((_QWORD *)this + 4);
    pftDueTime.dwLowDateTime = -10000 * v25;
    pftDueTime.dwHighDateTime = HIDWORD(v24);
    SetThreadpoolTimer(v26, &pftDueTime, 0, v25);
  }
LABEL_9:
  if ( v5 )
    NtClose(v5);
  if ( v6 )
    CloseHandle(v6);
  return v8;
}
