/*
 * XREFs of xxxResolveDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _OpenDesktop
 *     _OpenWindowStation
 *     _UserTestForWinStaAccess
 *     CloseProtectedHandle
 *     MapDesktop
 *     memmove
 *     UserSetLastError
 *     xxxConnectService
 *     xxxCreateDesktopEx
 */

NTSTATUS __fastcall xxxResolveDesktop(void *a1, UNICODE_STRING *a2, HANDLE *a3, int a4, HANDLE *a5)
{
  NTSTATUS result; // eax
  NTSTATUS ProcessLuid; // edi
  PVOID v8; // r12
  __int64 ProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  HANDLE v13; // rax
  int v14; // r15d
  int v15; // r13d
  int v16; // ecx
  int v17; // edx
  NTSTATUS v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  char *v21; // r13
  USHORT v22; // ax
  unsigned __int64 v23; // r15
  PUNICODE_STRING v24; // r15
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  PUNICODE_STRING v28; // rax
  UNICODE_STRING *v29; // r15
  USHORT Length; // ax
  unsigned __int64 v31; // rsi
  PUNICODE_STRING v32; // rsi
  __int64 v33; // rdx
  NTSTATUS v34; // eax
  UNICODE_STRING v35; // xmm1
  __int16 v36; // cx
  unsigned __int64 v37; // xmm0_8
  _WORD *i; // rdx
  PVOID v39; // r15
  ULONG v40; // eax
  NTSTATUS v41; // eax
  __int64 v42; // rdx
  HANDLE v43; // rsi
  PVOID *Object; // [rsp+20h] [rbp-3B8h]
  PVOID BaseAddress; // [rsp+40h] [rbp-398h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-390h] BYREF
  HANDLE SourceHandle; // [rsp+50h] [rbp-388h] BYREF
  unsigned int v48; // [rsp+58h] [rbp-380h]
  int v49; // [rsp+5Ch] [rbp-37Ch]
  BOOL v50; // [rsp+60h] [rbp-378h]
  UNICODE_STRING Destination; // [rsp+68h] [rbp-370h] BYREF
  int v52; // [rsp+78h] [rbp-360h]
  HANDLE v53; // [rsp+80h] [rbp-358h] BYREF
  BOOL v54; // [rsp+88h] [rbp-350h]
  PUNICODE_STRING v55; // [rsp+90h] [rbp-348h]
  ULONG_PTR RegionSize; // [rsp+98h] [rbp-340h] BYREF
  HANDLE *v57; // [rsp+A0h] [rbp-338h]
  HANDLE *v58; // [rsp+A8h] [rbp-330h]
  int v59; // [rsp+B0h] [rbp-328h]
  __int64 v60; // [rsp+B8h] [rbp-320h] BYREF
  HANDLE TargetHandle; // [rsp+C0h] [rbp-318h] BYREF
  HANDLE SourceProcessHandle; // [rsp+C8h] [rbp-310h]
  UNICODE_STRING Source; // [rsp+D0h] [rbp-308h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-2F8h] BYREF
  PVOID v65; // [rsp+F0h] [rbp-2E8h] BYREF
  PVOID v66[5]; // [rsp+F8h] [rbp-2E0h] BYREF
  _QWORD v67[3]; // [rsp+120h] [rbp-2B8h] BYREF
  int v68; // [rsp+138h] [rbp-2A0h]
  int v69; // [rsp+13Ch] [rbp-29Ch]
  WCHAR SourceString[32]; // [rsp+150h] [rbp-288h] BYREF
  char v71; // [rsp+190h] [rbp-248h] BYREF

  v49 = a4;
  v57 = a3;
  SourceProcessHandle = a1;
  v66[4] = a1;
  v66[2] = a3;
  v58 = a5;
  v50 = 0;
  v54 = 0;
  DestinationString = 0LL;
  Source = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  v55 = 0LL;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  *a3 = 0LL;
  *a5 = 0LL;
  v65 = 0LL;
  result = ObReferenceObjectByHandle(a1, 0x400u, (POBJECT_TYPE)PsProcessType, 1, &v65, 0LL);
  ProcessLuid = result;
  v8 = v65;
  v66[1] = v65;
  if ( result >= 0 )
  {
    TargetHandle = 0LL;
    Handle = 0LL;
    SourceHandle = 0LL;
    *(_DWORD *)&Destination.Length = 34209792;
    Destination.Buffer = (PWCH)&v71;
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v65);
    v12 = ProcessWin32Process;
    v53 = (HANDLE)ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v11 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
      v12 = v11 & ProcessWin32Process;
      v53 = (HANDLE)(v11 & ProcessWin32Process);
    }
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 12) & 0x1000) != 0 )
      {
        ObfDereferenceObject(v8);
        return STATUS_ACCESS_DENIED;
      }
      if ( *(_QWORD *)(v12 + 672) && *(_QWORD *)(v12 + 392) )
      {
        if ( v8 == (PVOID)PsGetCurrentProcess(v11, v10) )
        {
          Handle = *(HANDLE *)(v12 + 672);
          SourceHandle = *(HANDLE *)(v12 + 392);
        }
        else
        {
          ProcessLuid = ObOpenObjectByPointer(
                          *(PVOID *)(v12 + 664),
                          0,
                          0LL,
                          0x2000000u,
                          ExWindowStationObjectType,
                          1,
                          &Handle);
          if ( ProcessLuid >= 0 )
          {
            ProcessLuid = ObOpenObjectByPointer(
                            *(PVOID *)(v12 + 344),
                            0,
                            0LL,
                            0x2000000u,
                            (POBJECT_TYPE)ExDesktopObjectType,
                            1,
                            &SourceHandle);
            if ( ProcessLuid < 0 )
            {
              ObCloseHandle(Handle, 1);
              Handle = 0LL;
            }
          }
          if ( ProcessLuid < 0 )
          {
            v40 = RtlNtStatusToDosError(ProcessLuid);
            UserSetLastError(v40);
          }
        }
        ObfDereferenceObject(v8);
        *v57 = Handle;
        v13 = SourceHandle;
        *a5 = SourceHandle;
        if ( v13 )
        {
          return 0;
        }
        return ProcessLuid;
      }
    }
    if ( a2 && a2->Length )
    {
      v35 = *a2;
      Source = v35;
      v36 = (unsigned __int16)_mm_cvtsi128_si32((__m128i)v35) >> 1;
      v37 = _mm_srli_si128((__m128i)v35, 8).m128i_u64[0];
      for ( i = (_WORD *)v37; v36; --v36 )
      {
        if ( *i == 92 )
        {
          break;
        }
        ++i;
      }
      v14 = 0;
      v48 = 0;
      if ( v36 )
      {
        DestinationString.Buffer = i + 1;
        DestinationString.MaximumLength = 2 * v36 - 2;
        DestinationString.Length = DestinationString.MaximumLength;
        Source.Length = 2 * ((__int64)((__int64)i - v37) >> 1);
        v15 = 0;
        v52 = 0;
        RtlAppendUnicodeToString(&Destination, szWindowStationDirectory);
        RtlAppendUnicodeToString(&Destination, L"\\");
        RtlAppendUnicodeStringToString(&Destination, &Source);
        ProcessLuid = UserTestForWinStaAccess(&Destination, 1);
        if ( ProcessLuid < 0 )
        {
          goto LABEL_60;
        }
      }
      else
      {
        DestinationString = v35;
        v15 = 1;
        v52 = 1;
      }
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, L"Default");
      v14 = 1;
      v48 = 1;
      v15 = 1;
      v52 = 1;
    }
    v16 = 0;
    if ( !v14 )
    {
      v16 = v49;
    }
    v49 = v16;
    v59 = v16;
    if ( !grpWinStaList )
    {
LABEL_40:
      if ( !Handle )
      {
        ProcessLuid = STATUS_UNSUCCESSFUL;
        goto LABEL_60;
      }
      if ( SourceHandle )
      {
LABEL_60:
        if ( BaseAddress )
        {
          ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
        }
        ObfDereferenceObject(v8);
        *v57 = Handle;
LABEL_63:
        *v58 = SourceHandle;
        return ProcessLuid;
      }
      if ( !v14
        || !(unsigned __int8)ObFindHandleForObject(
                               (__int64)v8,
                               0LL,
                               (__int64)ExDesktopObjectType,
                               0LL,
                               (__int64)&SourceHandle) )
      {
LABEL_44:
        if ( ProcessLuid < 0 )
        {
LABEL_58:
          if ( !SourceHandle )
          {
            ObCloseHandle(Handle, 1);
            Handle = 0LL;
          }
          goto LABEL_60;
        }
        if ( !SourceHandle )
        {
          RtlCopyUnicodeString(&Destination, &DestinationString);
          if ( BaseAddress )
          {
            v28 = v55;
          }
          else
          {
            RegionSize = 586LL;
            ProcessLuid = ZwAllocateVirtualMemory(
                            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                            &BaseAddress,
                            0LL,
                            &RegionSize,
                            0x1000u,
                            4u);
            v28 = (PUNICODE_STRING)((char *)BaseAddress + 48);
            v55 = (PUNICODE_STRING)((char *)BaseAddress + 48);
          }
          if ( ProcessLuid >= 0 )
          {
            v29 = v28 + 1;
            Length = Destination.Length;
            if ( Destination.Length > 0x20Au )
            {
              Length = 522;
            }
            v31 = Length;
            memmove(v29, Destination.Buffer, Length);
            if ( v31 + 2 <= 0x20A )
            {
              *(&v29->Length + (v31 >> 1)) = 0;
            }
            v32 = v55;
            RtlInitUnicodeString(v55, &v29->Length);
            v32->MaximumLength = 522;
            *(_DWORD *)BaseAddress = 48;
            *((_QWORD *)BaseAddress + 1) = Handle;
            v33 = v48;
            *((_DWORD *)BaseAddress + 6) = (v48 << 7) | 0x40;
            *((_QWORD *)BaseAddress + 2) = v32;
            *((_QWORD *)BaseAddress + 4) = 0LL;
            *((_QWORD *)BaseAddress + 5) = 0LL;
            if ( v49 )
            {
              *((_DWORD *)BaseAddress + 6) |= 2u;
            }
            if ( (_DWORD)v33 )
            {
              v34 = xxxCreateDesktopEx((LARGE_INTEGER *)BaseAddress, 0LL, 0x2000000LL, 0, &SourceHandle, 0);
            }
            else
            {
              v34 = OpenDesktop((struct _OBJECT_ATTRIBUTES *)BaseAddress, v33, 0LL, 0x2000000, &SourceHandle);
            }
            ProcessLuid = v34;
          }
          goto LABEL_58;
        }
        goto LABEL_60;
      }
      if ( v8 != (PVOID)PsGetCurrentProcess(v27, v26) )
      {
        v53 = 0LL;
        ProcessLuid = ZwDuplicateObject(SourceProcessHandle, SourceHandle, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &v53, 0, 0, 2u);
        if ( ProcessLuid < 0 )
        {
LABEL_107:
          CloseProtectedHandle(SourceHandle, 1);
          SourceHandle = 0LL;
          goto LABEL_44;
        }
        SourceHandle = v53;
      }
      if ( !SourceHandle || !v12 )
      {
        goto LABEL_44;
      }
      v53 = 0LL;
      ProcessLuid = ObReferenceObjectByHandle(SourceHandle, 0, (POBJECT_TYPE)ExDesktopObjectType, 0, &v53, 0LL);
      if ( ProcessLuid >= 0 )
      {
        v67[0] = 1LL;
        v67[1] = v8;
        v43 = v53;
        v67[2] = v53;
        v68 = 0;
        v69 = 1;
        ProcessLuid = MapDesktop((__int64)v67, v42);
        if ( ProcessLuid < 0 )
        {
          CloseProtectedHandle(SourceHandle, 1);
          SourceHandle = 0LL;
        }
        ObfDereferenceObject(v43);
        goto LABEL_44;
      }
      goto LABEL_107;
    }
    if ( v15 )
    {
      RtlInitUnicodeString(&Source, L"WinSta0");
      RtlAppendUnicodeToString(&Destination, szWindowStationDirectory);
      RtlAppendUnicodeToString(&Destination, L"\\");
      RtlAppendUnicodeStringToString(&Destination, &Source);
      v17 = 1;
      if ( !gbNonServiceSession )
      {
        v17 = v49;
      }
      v18 = UserTestForWinStaAccess(&Destination, v17);
      v54 = v18 >= 0;
      v50 = v54;
      if ( v18 < 0 )
      {
        v60 = 0LL;
        ProcessLuid = GetProcessLuid(0LL, (__int64)&v60);
        if ( ProcessLuid < 0 )
        {
          goto LABEL_60;
        }
        LODWORD(Object) = v60;
        RtlStringCchPrintfW(SourceString, 0x1DuLL, (size_t *)L"Service-0x%x-%x$", HIDWORD(v60), Object);
        RtlInitUnicodeString(&Source, SourceString);
      }
      if ( (unsigned __int8)ObFindHandleForObject((__int64)v8, 0LL, ExWindowStationObjectType, 0LL, (__int64)&Handle)
        && v8 != (PVOID)PsGetCurrentProcess(v20, v19) )
      {
        v41 = ZwDuplicateObject(SourceProcessHandle, Handle, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0, 2u);
        ProcessLuid = v41;
        if ( v41 < 0 )
        {
          Handle = 0LL;
LABEL_28:
          if ( ProcessLuid >= 0 && !Handle )
          {
            Destination.Length = 0;
            RtlAppendUnicodeToString(&Destination, szWindowStationDirectory);
            RtlAppendUnicodeToString(&Destination, L"\\");
            RtlAppendUnicodeStringToString(&Destination, &Source);
            RegionSize = 586LL;
            ProcessLuid = ZwAllocateVirtualMemory(
                            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                            &BaseAddress,
                            0LL,
                            &RegionSize,
                            0x1000u,
                            4u);
            v55 = (PUNICODE_STRING)((char *)BaseAddress + 48);
            v66[3] = (char *)BaseAddress + 48;
            if ( ProcessLuid >= 0 )
            {
              v21 = (char *)BaseAddress + 64;
              v22 = Destination.Length;
              if ( Destination.Length > 0x20Au )
              {
                v22 = 522;
              }
              v23 = v22;
              memmove(v21, Destination.Buffer, v22);
              if ( v23 + 2 <= 0x20A )
              {
                *(_WORD *)&v21[2 * (v23 >> 1)] = 0;
              }
              v24 = v55;
              RtlInitUnicodeString(v55, (PCWSTR)v21);
              v24->MaximumLength = 522;
              *(_DWORD *)BaseAddress = 48;
              *((_QWORD *)BaseAddress + 1) = 0LL;
              *((_DWORD *)BaseAddress + 6) = 64;
              *((_QWORD *)BaseAddress + 2) = v24;
              *((_QWORD *)BaseAddress + 4) = 0LL;
              *((_QWORD *)BaseAddress + 5) = 0LL;
              if ( v49 )
              {
                *((_DWORD *)BaseAddress + 6) |= 2u;
              }
              Handle = (HANDLE)OpenWindowStation((__int64)BaseAddress, 0x2000000, v25);
              v15 = v52;
            }
          }
          if ( !gbNonServiceSession && ProcessLuid >= 0 && !Handle && !v50 && v15 )
          {
            ProcessLuid = xxxConnectService((__int64)&Destination, &SourceHandle, v57);
            if ( BaseAddress )
            {
              ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
            }
            ObfDereferenceObject(v8);
            if ( ProcessLuid < 0 )
            {
              return ProcessLuid;
            }
            goto LABEL_63;
          }
          v14 = v48;
          goto LABEL_40;
        }
        Handle = TargetHandle;
      }
    }
    if ( Handle )
    {
      v66[0] = 0LL;
      ProcessLuid = ObReferenceObjectByHandle(Handle, 0, ExWindowStationObjectType, 0, v66, 0LL);
      if ( ProcessLuid >= 0 )
      {
        v39 = v66[0];
        if ( ((*((_DWORD *)v66[0] + 16) & 4) == 0) != v50 )
        {
          if ( TargetHandle )
          {
            CloseProtectedHandle(Handle, 1);
          }
          Handle = 0LL;
        }
        ObfDereferenceObject(v39);
      }
    }
    goto LABEL_28;
  }
  return result;
}
