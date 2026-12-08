/*
 * XREFs of ?StaticWatchDogThreadProc@CPenProcess@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sS
 *     WPP_SF_sSd
 */

__int64 __fastcall CPenProcess::StaticWatchDogThreadProc(_QWORD *lpThreadParameter)
{
  bool v1; // r14
  char v3; // r15
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  int v5; // edi
  __int64 v6; // rax
  wchar_t v7; // cx
  bool v8; // cf
  wchar_t v9; // cx
  int v10; // ebx
  __int64 v11; // rax
  const wchar_t *v12; // rcx
  unsigned int v13; // ebx
  NTSTATUS v14; // eax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  HANDLE v16; // rbx
  NTSTATUS v17; // eax
  __int64 v18; // r8
  HANDLE v19; // rbx
  DWORD v20; // edi
  int v21; // ebx
  int v22; // edi
  _SLIST_ENTRY *v23; // rax
  DWORD v25; // edi
  __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+28h] [rbp-D8h]
  HANDLE MutantHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handles[2]; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v32; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES v34; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR v36[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v1 = 0;
  v3 = 0;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x27u,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      "PENSERVICE_CPenProcess::StaticWatchDogThreadProc");
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          v4->Logger,
          0x23u,
          (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
          "PENSERVICE_CPenProcess::OpenProcessMutexInSession");
      }
      v6 = -1LL;
      do
      {
        v7 = *((_WORD *)lpThreadParameter + v6 + 280);
        v8 = v7 < aWinlogon[v6 + 1];
        if ( v7 != aWinlogon[v6 + 1] )
        {
          break;
        }
        v6 += 2LL;
        if ( v6 == 9 )
        {
          goto LABEL_13;
        }
        v9 = *((_WORD *)lpThreadParameter + v6 + 279);
        v8 = v9 < aWinlogon[v6];
      }
      while ( v9 == aWinlogon[v6] );
      v5 = v8 ? -1 : 1;
LABEL_13:
      memset_0(v36, 0, 0x208uLL);
      v10 = *((_DWORD *)lpThreadParameter + 8);
      v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*lpThreadParameter + 32LL))(*lpThreadParameter);
      LODWORD(v27) = v10;
      v12 = L"Winlogon";
      if ( v5 )
      {
        v12 = L"Default";
      }
      StringCchPrintfW(v36, 260LL, L"%s%s%d", v11, v12, v27);
      v13 = *((_DWORD *)lpThreadParameter + 8);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
          "PENSERVICE_OpenMutexInSession");
      }
      v5 = 0;
      MutantHandle = 0LL;
      FileHandle = 0LL;
      memset_0(SourceString, 0, 0x208uLL);
      if ( v13 )
      {
        StringCchPrintfW(SourceString, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", v13);
      }
      else
      {
        StringCchCopyW(SourceString, 0x104uLL, (size_t *)L"\\BaseNamedObjects");
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
          "PENSERVICE__OpenSessionDirectory",
          SourceString);
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 0;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v14 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
      if ( v14 >= 0 )
      {
        goto LABEL_24;
      }
      FileHandle = 0LL;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        LODWORD(v26) = v14;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
          "PENSERVICE__OpenSessionDirectory",
          v26);
LABEL_24:
        v15 = WPP_GLOBAL_Control;
      }
      v16 = FileHandle;
      if ( FileHandle )
      {
        RtlInitUnicodeString(&v32, v36);
        v34.Length = 48;
        v34.ObjectName = &v32;
        v34.RootDirectory = v16;
        v34.Attributes = 0;
        *(_OWORD *)&v34.SecurityDescriptor = 0LL;
        v17 = NtOpenMutant(&MutantHandle, 0x100000u, &v34);
        if ( v17 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
          {
            LODWORD(v27) = v17;
            WPP_SF_sSd(WPP_GLOBAL_Control->Logger, 0xDu, v18, "PENSERVICE_OpenMutexInSession", v36, v27);
          }
          MutantHandle = 0LL;
        }
        NtClose(v16);
        v15 = WPP_GLOBAL_Control;
      }
      if ( !MutantHandle )
      {
        if ( v15 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          goto LABEL_39;
        }
        if ( (v15->Flags[0] & 4) != 0 )
        {
          WPP_SF_s(
            v15->Logger,
            0xEu,
            (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
            "PENSERVICE_OpenMutexInSession");
          v15 = WPP_GLOBAL_Control;
        }
      }
      if ( v15 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v15->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          v15->Logger,
          0xFu,
          (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
          "PENSERVICE_OpenMutexInSession");
        v15 = WPP_GLOBAL_Control;
      }
LABEL_39:
      v19 = MutantHandle;
      if ( MutantHandle )
      {
        goto LABEL_43;
      }
      if ( v15 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        break;
      }
      if ( (v15->Flags[0] & 4) != 0 )
      {
        WPP_SF_s(
          v15->Logger,
          0x24u,
          (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
          "PENSERVICE_CPenProcess::OpenProcessMutexInSession");
        v15 = WPP_GLOBAL_Control;
      }
LABEL_43:
      if ( v15 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v15->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          v15->Logger,
          0x25u,
          (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
          "PENSERVICE_CPenProcess::OpenProcessMutexInSession");
      }
      if ( !v19 )
      {
        break;
      }
      Handles[0] = *((HANDLE *)lpThreadParameter + 142);
      Handles[1] = v19;
      v3 = 0;
      v20 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      ReleaseMutex(v19);
      CloseHandle(v19);
      if ( v20 == 129 )
      {
        goto LABEL_52;
      }
      if ( !v20 )
      {
        goto LABEL_55;
      }
      v25 = v20 - 1;
      if ( !v25 )
      {
        goto LABEL_52;
      }
      if ( v25 == 127 )
      {
        goto LABEL_55;
      }
      v5 = 0;
LABEL_49:
      if ( v1 )
      {
        goto LABEL_55;
      }
      v4 = WPP_GLOBAL_Control;
    }
    if ( !v3 )
    {
      v3 = 1;
      v1 = WaitForSingleObject((HANDLE)lpThreadParameter[142], 0x1388u) != 258;
      goto LABEL_49;
    }
    v3 = 0;
LABEL_52:
    v21 = *((_DWORD *)lpThreadParameter + 8);
    v22 = *(_DWORD *)(*lpThreadParameter + 8LL);
    v23 = (_SLIST_ENTRY *)_aligned_malloc(0x30uLL, 0x10uLL);
    if ( v23 )
    {
      HIDWORD(v23[1].Next) = v22;
      v5 = 0;
      LODWORD(v23[1].Next) = 130;
      v23[2].Next = 0LL;
      *((_DWORD *)&v23[1].Next + 2) = v21;
      InterlockedPushEntrySList(&ListHead, v23);
      SetEvent(hEvent);
    }
    else
    {
      v5 = 0;
    }
    if ( WaitForSingleObject((HANDLE)lpThreadParameter[142], 0x1388u) != 258 )
    {
      break;
    }
    v4 = WPP_GLOBAL_Control;
    v1 = 0;
  }
LABEL_55:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x28u,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      "PENSERVICE_CPenProcess::StaticWatchDogThreadProc");
  }
  return 0LL;
}
