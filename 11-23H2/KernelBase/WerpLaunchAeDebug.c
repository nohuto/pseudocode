/*
 * XREFs of WerpLaunchAeDebug @ 0x1801696F8
 * Callers:
 *     UnhandledExceptionFilter @ 0x18017A410 (UnhandledExceptionFilter.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateEventW @ 0x180043F80 (CreateEventW.c)
 *     DuplicateHandle @ 0x180066BE0 (DuplicateHandle.c)
 *     GetProcessId @ 0x18006FA80 (GetProcessId.c)
 *     WriteProcessMemory @ 0x180078F80 (WriteProcessMemory.c)
 *     VirtualAllocExNuma @ 0x18007AC40 (VirtualAllocExNuma.c)
 *     CreateProcessW @ 0x18007F4C0 (CreateProcessW.c)
 *     UpdateProcThreadAttribute @ 0x18007F540 (UpdateProcThreadAttribute.c)
 *     InitializeProcThreadAttributeList @ 0x180082090 (InitializeProcThreadAttributeList.c)
 *     VirtualFreeEx @ 0x180088160 (VirtualFreeEx.c)
 *     GetThreadId @ 0x180088610 (GetThreadId.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x18013FFD8 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ??1?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WUvirtualfree_release@@@tlx@@@utl@@QEAA@XZ @ 0x180168284 (--1-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WUvirtualfree_release@@@tlx@@@utl@@QEAA@XZ.c)
 *     ?Clear@ProcessInformation@wer@@QEAAXXZ @ 0x1801682B0 (-Clear@ProcessInformation@wer@@QEAAXXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801682FC (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall WerpLaunchAeDebug(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, __int64 a5)
{
  int v5; // r14d
  void *v8; // rdi
  _BYTE *v9; // r13
  _DWORD *v10; // r15
  DWORD ProcessId; // r12d
  signed int LastError; // eax
  unsigned int v13; // ebx
  wchar_t *v14; // rdi
  DWORD ThreadId; // eax
  __int128 v16; // xmm1
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  char *v24; // rax
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  const wchar_t *v37; // rbx
  const wchar_t *v38; // rsi
  PWSTR NtSystemRoot; // rax
  int v40; // eax
  PULONG v41; // r15
  int v42; // eax
  __int64 v43; // r9
  const CHAR *v44; // r8
  _DWORD *v45; // r12
  int v46; // r14d
  unsigned int v47; // edx
  NTSTATUS InformationProcess; // eax
  int v49; // eax
  DWORD v50; // ebx
  DWORD v51; // eax
  unsigned int v52; // eax
  __int64 v53; // r9
  const CHAR *v54; // r8
  struct _PROC_THREAD_ATTRIBUTE_LIST *v55; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v56; // rbx
  DWORD v57; // eax
  DWORD v58; // eax
  DWORD v59; // eax
  NTSTATUS v60; // eax
  HANDLE v61; // rcx
  DWORD flProtect[2]; // [rsp+20h] [rbp-E0h]
  DWORD flProtecta[2]; // [rsp+20h] [rbp-E0h]
  BOOL bInheritHandle[2]; // [rsp+28h] [rbp-D8h]
  _BYTE ProcessInformation[4]; // [rsp+50h] [rbp-B0h] BYREF
  int Value; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE CurrentTransaction; // [rsp+60h] [rbp-A0h]
  ULONG_PTR Size; // [rsp+68h] [rbp-98h] BYREF
  SIZE_T NumberOfBytesWritten; // [rsp+70h] [rbp-90h] BYREF
  PULONG ReturnLength; // [rsp+78h] [rbp-88h]
  __int64 v73; // [rsp+80h] [rbp-80h]
  wchar_t *v74; // [rsp+88h] [rbp-78h] BYREF
  struct _PROC_THREAD_ATTRIBUTE_LIST *v75; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Object[2]; // [rsp+98h] [rbp-68h] BYREF
  struct _PROCESS_INFORMATION lpProcessInformation; // [rsp+A8h] [rbp-58h] BYREF
  struct _SECURITY_ATTRIBUTES EventAttributes; // [rsp+C0h] [rbp-40h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+E0h] [rbp-20h] BYREF
  struct _PROC_THREAD_ATTRIBUTE_LIST *v80; // [rsp+148h] [rbp+48h]
  _WORD SystemInformation[8]; // [rsp+150h] [rbp+50h] BYREF
  _DWORD Buffer[4]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v83; // [rsp+170h] [rbp+70h]
  __int64 v84; // [rsp+178h] [rbp+78h]
  __int64 v85; // [rsp+180h] [rbp+80h]
  __int128 v86; // [rsp+188h] [rbp+88h]
  __int128 v87; // [rsp+198h] [rbp+98h]
  __int128 v88; // [rsp+1A8h] [rbp+A8h]
  __int128 v89; // [rsp+1B8h] [rbp+B8h]
  __int128 v90; // [rsp+1C8h] [rbp+C8h]
  __int128 v91; // [rsp+1D8h] [rbp+D8h]
  __int128 v92; // [rsp+1E8h] [rbp+E8h]
  __int128 v93; // [rsp+1F8h] [rbp+F8h]
  __int128 v94; // [rsp+208h] [rbp+108h]
  __int64 v95; // [rsp+218h] [rbp+118h]
  char v96; // [rsp+220h] [rbp+120h] BYREF

  v5 = 0;
  v73 = a5;
  hObject = 0LL;
  StartupInfo.cb = 0;
  memset_0(&StartupInfo.lpReserved, 0, sizeof(struct _STARTUPINFOW));
  Value = -1;
  Size = 0LL;
  memset(&lpProcessInformation, 0, sizeof(lpProcessInformation));
  v75 = 0LL;
  v8 = 0LL;
  CurrentTransaction = 0LL;
  v9 = 0LL;
  v74 = 0LL;
  v10 = 0LL;
  ProcessId = GetProcessId((HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( !ProcessId )
  {
    LastError = GetLastError();
    v13 = LastError;
    if ( LastError > 0 )
      v13 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_66;
  }
  LOBYTE(v5) = ProcessId == LODWORD(NtCurrentTeb()->ClientId.UniqueProcess);
  v74 = (wchar_t *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x4D0uLL, 0x1000u, 4u, 0xFFFFFFFF);
  v14 = v74;
  if ( !v74 )
  {
    v13 = -2147024882;
    v8 = 0LL;
    goto LABEL_66;
  }
  EventAttributes.lpSecurityDescriptor = 0LL;
  EventAttributes.nLength = 24;
  EventAttributes.bInheritHandle = 1;
  if ( (unsigned __int64)hObject + 1 > 1 )
    CloseHandle(hObject);
  DuplicateHandle(
    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
    &hObject,
    0,
    1,
    2u);
  ReturnLength = (PULONG)CreateEventW(&EventAttributes, 1, 0, 0LL);
  if ( ReturnLength != (PULONG)-1LL
    && (PULONG)((char *)ReturnLength + 1) != (PULONG)1
    && a3
    && NtQuerySystemInformation(SystemProcessorInformation, SystemInformation, 0xCu, 0LL) >= 0 )
  {
    ThreadId = GetThreadId((HANDLE)0xFFFFFFFFFFFFFFFELL);
    Buffer[3] = 0;
    Buffer[2] = ThreadId;
    Buffer[1] = SystemInformation[0];
    v83 = *(_QWORD *)(a3 + 16);
    Buffer[0] = 40;
    if ( v5 )
    {
      v84 = a3;
      v10 = Buffer;
      v85 = (__int64)a4;
    }
    else
    {
      v9 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x590uLL, 0x1000u, 4u, 0xFFFFFFFF);
      if ( v9 )
      {
        v16 = *(_OWORD *)(a3 + 16);
        v86 = *(_OWORD *)a3;
        v17 = *(_QWORD *)(a3 + 144);
        v18 = *(_OWORD *)(a3 + 32);
        v87 = v16;
        v19 = *(_OWORD *)(a3 + 48);
        v88 = v18;
        v20 = *(_OWORD *)(a3 + 64);
        v89 = v19;
        v21 = *(_OWORD *)(a3 + 80);
        v90 = v20;
        v22 = *(_OWORD *)(a3 + 96);
        v91 = v21;
        v23 = *(_OWORD *)(a3 + 128);
        v92 = v22;
        v93 = *(_OWORD *)(a3 + 112);
        v94 = v23;
        v95 = v17;
        v24 = &v96;
        v25 = 9LL;
        do
        {
          v26 = a4[1];
          *(_OWORD *)v24 = *a4;
          v27 = a4[2];
          *((_OWORD *)v24 + 1) = v26;
          v28 = a4[3];
          *((_OWORD *)v24 + 2) = v27;
          v29 = a4[4];
          *((_OWORD *)v24 + 3) = v28;
          v30 = a4[5];
          *((_OWORD *)v24 + 4) = v29;
          v31 = a4[6];
          *((_OWORD *)v24 + 5) = v30;
          v32 = a4[7];
          a4 += 8;
          *((_OWORD *)v24 + 6) = v31;
          v24 += 128;
          *((_OWORD *)v24 - 1) = v32;
          --v25;
        }
        while ( v25 );
        v33 = a4[1];
        *(_OWORD *)v24 = *a4;
        v34 = a4[2];
        *((_OWORD *)v24 + 1) = v33;
        v35 = a4[3];
        *((_OWORD *)v24 + 2) = v34;
        v36 = a4[4];
        *((_OWORD *)v24 + 3) = v35;
        *((_OWORD *)v24 + 4) = v36;
        NumberOfBytesWritten = v9 - (_BYTE *)Buffer;
        v84 = (__int64)(v9 + 40);
        v85 = (__int64)(v9 + 192);
        if ( WriteProcessMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9, Buffer, 0x590uLL, &NumberOfBytesWritten) )
        {
          if ( NumberOfBytesWritten == 1424 )
            v10 = v9;
        }
      }
    }
  }
  v37 = (const wchar_t *)(v73 + 4);
  if ( *(_WORD *)(v73 + 4) == 34 || RtlDetermineDosPathNameType_U((PCWSTR)(v73 + 4)) != RtlPathTypeRelative )
  {
    v38 = v37;
LABEL_23:
    *(_QWORD *)bInheritHandle = v10;
    v41 = ReturnLength;
    v42 = StringCchPrintfW(v14, 323LL, v38, ProcessId, ReturnLength, *(_QWORD *)bInheritHandle);
    v13 = v42;
    if ( v42 < 0 )
    {
      v43 = 4855LL;
      v44 = "WER/CrashAPI:%u: ERROR StringCchPrintf failed while printng the debugger commandline with 0x%x\n";
LABEL_25:
      flProtect[0] = v42;
      DbgPrintEx(0x96u, 0, v44, v43, *(_QWORD *)flProtect);
      goto LABEL_61;
    }
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    v45 = (_DWORD *)v73;
    StartupInfo.cb = 112;
    StartupInfo.lpDesktop = (LPWSTR)&pszBase;
    v46 = (*(_DWORD *)v73 & 4) << 16;
    if ( (*(_DWORD *)v73 & 4) != 0 )
    {
      v47 = (*(_DWORD *)v73 >> 3) & 0xF;
      if ( v47 < 4 || v47 == 5 || v47 == 6 || v47 == 7 )
      {
        Value = (*(_DWORD *)v73 >> 3) & 0xF;
      }
      else if ( v47 == 14 )
      {
        ProcessInformation[0] = 0;
        InformationProcess = NtQueryInformationProcess(
                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                               ProcessProtectionInformation,
                               ProcessInformation,
                               1u,
                               0LL);
        if ( InformationProcess >= 0 )
        {
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI:%u: TRACE Faulting process protection/signer: %02x/%02x\n",
            4908,
            ProcessInformation[0] & 7,
            ProcessInformation[0] >> 4);
          if ( (ProcessInformation[0] & 7u) >= 3 || (ProcessInformation[0] & 0xF0u) >= 0x90 )
            v49 = -1;
          else
            v49 = dword_180349C70[9 * (ProcessInformation[0] & 7) + ((unsigned __int64)ProcessInformation[0] >> 4)];
          Value = v49;
        }
        else
        {
          DbgPrintEx(
            0x96u,
            1u,
            "WER/CrashAPI:%u: WARNING NtQueryInformationProcess/ProcessProtectionInformation failed: NTSTATUS %08X\n",
            4903,
            InformationProcess);
        }
      }
    }
    DbgPrintEx(
      0x96u,
      2u,
      "WER/CrashAPI:%u: TRACE Mapped protection level %02X -> %08X\n",
      4922,
      (*v45 >> 3) & 0xF,
      Value);
    v50 = v46;
    if ( (*(_BYTE *)v45 & 4) != 0 && Value != -1 )
    {
      if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
      {
        v51 = GetLastError();
        v52 = ERROR_HR_FROM_WIN32(v51);
        v53 = 4937LL;
LABEL_45:
        v54 = "WER/CrashAPI:%u: ERROR InitializeProcThreadAttributeList failed: 0x%x\n";
LABEL_46:
        v13 = v52;
        flProtecta[0] = v52;
        DbgPrintEx(0x96u, 0, v54, v53, *(_QWORD *)flProtecta);
        goto LABEL_61;
      }
      v55 = (struct _PROC_THREAD_ATTRIBUTE_LIST *)VirtualAllocExNuma(
                                                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                                    0LL,
                                                    Size,
                                                    0x1000u,
                                                    4u,
                                                    0xFFFFFFFF);
      v75 = v55;
      v56 = v55;
      if ( !v55 )
      {
        v13 = -2147024882;
        flProtecta[0] = -2147024882;
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI:%u: ERROR Failed to allocate attribute list: 0x%x\n",
          4950LL,
          *(_QWORD *)flProtecta);
        goto LABEL_61;
      }
      if ( !InitializeProcThreadAttributeList(v55, 1u, 0, &Size) )
      {
        v57 = GetLastError();
        v52 = ERROR_HR_FROM_WIN32(v57);
        v53 = 4962LL;
        goto LABEL_45;
      }
      if ( !UpdateProcThreadAttribute(v56, 0, 0x2000BuLL, &Value, 4uLL, 0LL, 0LL) )
      {
        v58 = GetLastError();
        v52 = ERROR_HR_FROM_WIN32(v58);
        v53 = 4978LL;
        v54 = "WER/CrashAPI:%u: ERROR UpdateProcThreadAttribute failed: 0x%x\n";
        goto LABEL_46;
      }
      v80 = v56;
      v50 = v46 | 0x80000;
    }
    wer::ProcessInformation::Clear((wer::ProcessInformation *)&lpProcessInformation);
    if ( CreateProcessW(0LL, v14, 0LL, 0LL, 1, v50, 0LL, 0LL, &StartupInfo, &lpProcessInformation) )
    {
      v13 = 0;
      if ( (unsigned __int64)v41 + 1 > 1 )
      {
        Object[1] = lpProcessInformation.hProcess;
        Object[0] = v41;
        do
        {
          v60 = NtWaitForMultipleObjects(2u, Object, WaitAny, 1u, 0LL);
          if ( !v60 )
          {
            v13 = 0;
            goto LABEL_61;
          }
        }
        while ( v60 != 1 );
        v13 = -2147023829;
      }
      goto LABEL_61;
    }
    v59 = GetLastError();
    v42 = ERROR_HR_FROM_WIN32(v59);
    v13 = v42;
    v44 = "WER/CrashAPI:%u: ERROR Debugger spawn failed: 0x%x\n";
    v43 = 5003LL;
    goto LABEL_25;
  }
  v38 = v14 + 323;
  NtSystemRoot = RtlGetNtSystemRoot();
  v40 = StringCchPrintfW(v14 + 323, 293LL, L"%s\\system32\\%s", NtSystemRoot, v37);
  v13 = v40;
  if ( v40 >= 0 )
    goto LABEL_23;
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI:%u: ERROR StringCchPrintf failed while printing the debugger path with 0x%x\n",
    4834,
    v40);
  v41 = ReturnLength;
LABEL_61:
  if ( v9 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9, 0LL, 0x8000u);
  if ( (unsigned __int64)v41 + 1 > 1 )
    CloseHandle(v41);
  v8 = CurrentTransaction;
LABEL_66:
  v61 = hObject;
  hObject = 0LL;
  if ( (unsigned __int64)v61 + 1 > 1 )
    CloseHandle(v61);
  if ( v8 )
    RtlSetCurrentTransaction(v8);
  utl::unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>::~unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>((LPVOID *)&v74);
  utl::unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>::~unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>((LPVOID *)&v75);
  wer::ProcessInformation::Clear((wer::ProcessInformation *)&lpProcessInformation);
  if ( (unsigned __int64)hObject + 1 > 1 )
    CloseHandle(hObject);
  return v13;
}
