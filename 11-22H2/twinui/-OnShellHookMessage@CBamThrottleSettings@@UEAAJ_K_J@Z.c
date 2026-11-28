/*
 * XREFs of ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180031A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x180010EC4 (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002FBA0 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     ?_InsertAt@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBK_N@utl@@@utl@@U?$pair@$$CBK_N@2@@2@AEBU_InsertPosResult@12@PEAU?$_HashNode@U?$pair@$$CBK_N@utl@@@2@@Z @ 0x18003360C (-_InsertAt@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180091F7C (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, HWND a3)
{
  void *v5; // rsi
  void *v6; // r15
  HWND Ptr; // r13
  unsigned int v9; // r14d
  int Ptr_high; // eax
  RTL_SRWLOCK *v11; // rcx
  HANDLE v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  ULONGLONG v16; // r13
  _QWORD *v17; // rdx
  unsigned __int64 v18; // rax
  __int64 *v19; // rcx
  __int64 *v20; // rdx
  char v21; // r12
  NTSTATUS v22; // eax
  HANDLE v23; // rdi
  HANDLE v24; // rcx
  __int64 v25; // rax
  DWORD v26; // r9d
  _TP_TIMER *v27; // rcx
  signed int LastError; // eax
  int v29; // r8d
  int v30; // r9d
  _DWORD *v31; // rax
  void *v32; // rax
  char v33; // al
  DWORD dwProcessId; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v35; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v36; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h]
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  DWORD v40; // [rsp+80h] [rbp-80h] BYREF
  _FILETIME pftDueTime; // [rsp+88h] [rbp-78h] BYREF
  EVENT_DESCRIPTOR v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-60h]
  unsigned int v44; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-10h] BYREF
  _IO_STATUS_BLOCK v48; // [rsp+100h] [rbp+0h] BYREF
  __int128 InputBuffer; // [rsp+110h] [rbp+10h] BYREF
  __int64 v50; // [rsp+120h] [rbp+20h]
  void *UserData; // [rsp+130h] [rbp+30h] BYREF
  int v52; // [rsp+138h] [rbp+38h]
  int v53; // [rsp+13Ch] [rbp+3Ch]
  void *v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+148h] [rbp+48h]
  int v56; // [rsp+14Ch] [rbp+4Ch]
  DWORD *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  DWORD *v59; // [rsp+160h] [rbp+60h]
  __int64 v60; // [rsp+168h] [rbp+68h]

  v5 = 0LL;
  v6 = 0LL;
  GetWindowThreadProcessId(a3, &dwProcessId);
  if ( (unsigned int)dword_180548CB8 > 5 )
  {
    v35 = dwProcessId;
    v36 = a2;
    v59 = &v36;
    v60 = 4LL;
    v57 = &v35;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_180548CC0;
    v58 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v52 = *(unsigned __int16 *)off_180548CC0;
    v54 = &unk_1804AF03E;
    v53 = 2;
    v55 = 35;
    v56 = 1;
    v44 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  AcquireSRWLockExclusive(this + 5);
  Ptr = (HWND)this[21].Ptr;
  ReleaseSRWLockExclusive(this + 5);
  if ( ((a2 - 17) & 0xFFFFFFFFFFFFFFF9uLL) != 0 )
  {
    AcquireSRWLockExclusive(this + 5);
    if ( a3 == this[20].Ptr )
      CBamThrottleSettings::WindowsSyncAndReport((LPARAM)&this[-17], 0, 1);
    else
      ReleaseSRWLockExclusive(this + 5);
    goto LABEL_6;
  }
  GetWindowThreadProcessId(Ptr, &v40);
  if ( v40 == dwProcessId )
  {
LABEL_6:
    v9 = 0;
    goto LABEL_7;
  }
  v50 = 0LL;
  InputBuffer = 0LL;
  v13 = OpenProcess(0x2000u, 0, dwProcessId);
  v6 = v13;
  if ( v13 )
  {
    *((_QWORD *)&InputBuffer + 1) = v13;
    LODWORD(v50) = 4;
  }
  else
  {
    DWORD2(InputBuffer) = dwProcessId;
    LODWORD(v50) = 5;
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( (unsigned int)dword_180548CB8 > 5 )
    {
      v35 = LastError;
      v36 = dwProcessId;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_180548CB8,
        (unsigned int)&unk_1804AF003,
        v29,
        v30,
        (__int64)&v36,
        (__int64)&v35);
    }
  }
  LODWORD(InputBuffer) = 1;
  AcquireSRWLockExclusive(this + 5);
  v14 = 8LL << LOBYTE(this[18].Ptr);
  v35 = dwProcessId;
  v15 = 0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33));
  v16 = v15 ^ (v15 >> 33);
  v17 = this[16].Ptr;
  if ( !v17 )
  {
    if ( v14 > 0xFFFFFFFFFFFFFFFLL )
    {
      this[16].Ptr = 0LL;
    }
    else
    {
      v32 = operator new(16 * v14, (const struct std::nothrow_t *)&std::nothrow);
      this[16].Ptr = v32;
      if ( v32 )
      {
        utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets((__int64)&this[14]);
        v33 = 0;
        LOBYTE(v38) = 0;
        goto LABEL_40;
      }
    }
    LOBYTE(v38) = 1;
    v33 = 1;
LABEL_40:
    *(_QWORD *)&EventDescriptor.Id = 0LL;
    EventDescriptor.Keyword = v16;
    v43 = v38;
    v42 = EventDescriptor;
    if ( v33 )
      goto LABEL_23;
    goto LABEL_41;
  }
  v18 = 2
      * ((v14 - 1) & (v15 ^ ((0xC4CEB9FE1A85EC53uLL
                            * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33)));
  v19 = (__int64 *)v17[2
                     * ((v14 - 1) & (v15 ^ ((0xC4CEB9FE1A85EC53uLL
                                           * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL
                                                                                      * dwProcessId) >> 33))) >> 33)))];
  if ( !v19 )
  {
    *(_QWORD *)&EventDescriptor.Id = 0LL;
    goto LABEL_34;
  }
  v20 = *(__int64 **)v17[v18 + 1];
  if ( v19 == v20 )
  {
LABEL_32:
    *(_QWORD *)&EventDescriptor.Id = v19;
LABEL_34:
    EventDescriptor.Keyword = v16;
    LOBYTE(v38) = 0;
    v42 = EventDescriptor;
    v43 = v38;
LABEL_41:
    v31 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v31 )
    {
      v31[6] = v35;
      *((_BYTE *)v31 + 28) = 0;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_InsertAt(
        &this[14],
        &FileHandle,
        &v42,
        v31);
    }
    goto LABEL_23;
  }
  while ( 1 )
  {
    if ( v19[2] >= v16 )
    {
      if ( v19[2] > v16 )
        goto LABEL_32;
      if ( dwProcessId == *((_DWORD *)v19 + 6) )
        break;
    }
    v19 = (__int64 *)*v19;
    if ( v19 == v20 )
      goto LABEL_32;
  }
LABEL_23:
  if ( ((a2 - 19) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
  {
    v21 = 0;
  }
  else
  {
    this[21].Ptr = a3;
    v21 = 1;
  }
  ReleaseSRWLockExclusive(this + 5);
  FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v22 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  v9 = v22 | 0x10000000;
  if ( v22 < 0 )
  {
    if ( FileHandle )
      NtClose(FileHandle);
  }
  else
  {
    v23 = FileHandle;
    v24 = FileHandle;
    FileHandle = 0LL;
    v5 = v23;
    v9 = NtDeviceIoControlFile(v24, 0LL, 0LL, 0LL, &v48, 0x220004u, &InputBuffer, 0x18u, 0LL, 0) | 0x10000000;
  }
  if ( v21 )
  {
    CBamThrottleSettings::WindowsSyncAndReport((LPARAM)&this[-17], 1u, 0);
    goto LABEL_9;
  }
LABEL_7:
  AcquireSRWLockExclusive(this + 5);
  Ptr_high = HIDWORD(this[19].Ptr);
  v11 = this + 5;
  HIDWORD(this[19].Ptr) = 1;
  if ( Ptr_high )
  {
    ReleaseSRWLockExclusive(v11);
  }
  else
  {
    ReleaseSRWLockExclusive(v11);
    v25 = -10000LL * HIDWORD(this[24].Ptr);
    v26 = HIDWORD(this[24].Ptr);
    v27 = (_TP_TIMER *)this[4].Ptr;
    pftDueTime.dwLowDateTime = -10000 * v26;
    pftDueTime.dwHighDateTime = HIDWORD(v25);
    SetThreadpoolTimer(v27, &pftDueTime, 0, v26);
  }
LABEL_9:
  if ( v5 )
    NtClose(v5);
  if ( v6 )
    CloseHandle(v6);
  return v9;
}
