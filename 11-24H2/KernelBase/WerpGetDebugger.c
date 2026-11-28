/*
 * XREFs of WerpGetDebugger @ 0x1801218D0
 * Callers:
 *     UnhandledExceptionFilter @ 0x18010F8B0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18008C10C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     VirtualFreeEx @ 0x18008D570 (VirtualFreeEx.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x180121E74 (WerpIsProcessInAeDebugExclusionList.c)
 *     ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x1801220E0 (-WerpIsProtectedProcess@@YAHPEAX@Z.c)
 *     ??1?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$generic_delete@U_KEY_VALUE_PARTIAL_INFORMATION@@Uvirtualfree_release@@@tlx@@@utl@@QEAA@XZ @ 0x18012590C (--1-$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U-$generic_delete@U_KEY_VALUE_PARTIAL_INFORMATI.c)
 *     ??1?$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ @ 0x180125AD8 (--1-$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall WerpGetDebugger(__int64 a1, int *a2)
{
  _OWORD *v3; // rcx
  _OWORD *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  int v18; // eax
  void *v19; // rcx
  int *v20; // rbx
  int IsProtectedProcess; // eax
  _UNICODE_STRING *v22; // rcx
  int v23; // r15d
  NTSTATUS v24; // edi
  unsigned int v25; // edi
  _UNICODE_STRING *v26; // rdx
  int *v27; // r14
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // ecx
  unsigned int v32; // ecx
  int v33; // ecx
  unsigned int v34; // eax
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v38[640]; // [rsp+70h] [rbp-90h] BYREF
  ULONG ResultLength; // [rsp+300h] [rbp+200h] BYREF
  int v40; // [rsp+304h] [rbp+204h]
  HANDLE hObject; // [rsp+310h] [rbp+210h] BYREF
  PVOID BaseAddress; // [rsp+318h] [rbp+218h] BYREF

  v40 = HIDWORD(a1);
  hObject = 0LL;
  ResultLength = 0;
  BaseAddress = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( !a2 )
  {
    utl::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,tlx::generic_delete<_KEY_VALUE_PARTIAL_INFORMATION,virtualfree_release>>::~unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,tlx::generic_delete<_KEY_VALUE_PARTIAL_INFORMATION,virtualfree_release>>(&BaseAddress);
    tlx::unique_any<tlx::file_handle_traits>::~unique_any<tlx::file_handle_traits>(&hObject);
    return 2147942487LL;
  }
  memset_0(v38, 0, 0x250uLL);
  v3 = v38;
  v4 = a2;
  v5 = 4LL;
  do
  {
    v6 = v3[1];
    *v4 = *v3;
    v7 = v3[2];
    v4[1] = v6;
    v8 = v3[3];
    v4[2] = v7;
    v9 = v3[4];
    v4[3] = v8;
    v10 = v3[5];
    v4[4] = v9;
    v11 = v3[6];
    v4[5] = v10;
    v12 = v3[7];
    v3 += 8;
    v4[6] = v11;
    v4 += 8;
    *(v4 - 1) = v12;
    --v5;
  }
  while ( v5 );
  v13 = *v3;
  BaseAddress = 0LL;
  v14 = v3[1];
  *v4 = v13;
  v15 = v3[2];
  RegionSize = 602LL;
  v4[1] = v14;
  v16 = v3[3];
  v4[2] = v15;
  v17 = v3[4];
  v4[3] = v16;
  v4[4] = v17;
  v18 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v18 < 0 )
  {
    BaseSetLastNTError(v18);
  }
  else
  {
    v20 = (int *)BaseAddress;
    if ( BaseAddress )
    {
      IsProtectedProcess = WerpIsProtectedProcess(v19);
      ObjectAttributes.RootDirectory = 0LL;
      v22 = (_UNICODE_STRING *)&unk_1801AE3C8;
      v23 = IsProtectedProcess;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 64;
      if ( !IsProtectedProcess )
        v22 = (_UNICODE_STRING *)&unk_1801AE3D8;
      ObjectAttributes.ObjectName = v22;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( (unsigned __int64)hObject + 1 > 1 )
        CloseHandle(hObject);
      v24 = NtOpenKey(&hObject, 1u, &ObjectAttributes);
      if ( v24 >= 0 )
      {
        memset_0(v20, 0, 0x25AuLL);
        v26 = (_UNICODE_STRING *)L"\"$";
        if ( !v23 )
          v26 = (_UNICODE_STRING *)&stru_1801AE3A8;
        if ( NtQueryValueKey(hObject, v26, KeyValuePartialInformation, v20, 0x25Au, &ResultLength) >= 0 && v20[1] == 1 )
        {
          v27 = v20 + 3;
          v28 = StringCchCopyW((wchar_t *)a2 + 2, 293LL, (const wchar_t *)v20 + 6);
          v25 = v28;
          if ( v28 >= 0 )
          {
            v29 = *a2 | 1;
            *a2 = v29;
            if ( v23 )
            {
              *a2 = v29 | 0x7C;
              memset_0(v20, 0, 0x25AuLL);
              if ( NtQueryValueKey(
                     hObject,
                     (PUNICODE_STRING)&stru_1801AE428,
                     KeyValuePartialInformation,
                     v20,
                     0x25Au,
                     &ResultLength) >= 0
                && v20[1] == 4 )
              {
                *a2 = *a2 & 0xFFFFFFFB | (*v27 == 0 ? 4 : 0);
              }
              if ( (*(_BYTE *)a2 & 4) != 0 )
              {
                memset_0(v20, 0, 0x25AuLL);
                if ( NtQueryValueKey(
                       hObject,
                       (PUNICODE_STRING)&stru_1801AE418,
                       KeyValuePartialInformation,
                       v20,
                       0x25Au,
                       &ResultLength) >= 0
                  && v20[1] == 4 )
                {
                  v30 = *v27;
                  if ( !*v27 || v30 == 1 || v30 == 2 || v30 == 3 || v30 == 4 || v30 == 5 || v30 == 6 || v30 == 7 )
                  {
                    *a2 ^= (*a2 ^ (8 * v30)) & 0x78;
                  }
                  else
                  {
                    v31 = *a2;
                    if ( v30 == 0x80000000 )
                      v32 = v31 & 0xFFFFFF87 | 0x70;
                    else
                      v32 = v31 | 0x78;
                    *a2 = v32;
                  }
                }
              }
            }
            memset_0(v20, 0, 0x25AuLL);
            if ( NtQueryValueKey(
                   hObject,
                   (PUNICODE_STRING)&stru_1801AE408,
                   KeyValuePartialInformation,
                   v20,
                   0x25Au,
                   &ResultLength) >= 0
              && (v20[1] == 1 && *(_WORD *)v27 == 49 || v20[1] == 4 && *v27)
              && !(unsigned int)WerpIsProcessInAeDebugExclusionList() )
            {
              v33 = 2;
            }
            else
            {
              v33 = 0;
            }
            v34 = v33 | *a2 & 0xFFFFFFFD;
            *a2 = v34;
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.Available: %u\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4549,
              v34 & 1);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.AutoEnabled: %u\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4550,
              ((unsigned int)*a2 >> 1) & 1);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.Protected: %u\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4551,
              ((unsigned int)*a2 >> 2) & 1);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.ProtectionLevel: %08X\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4552,
              ((unsigned int)*a2 >> 3) & 0xF);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.Debugger: %S\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4553,
              (const wchar_t *)a2 + 2);
            v25 = 0;
          }
          else
          {
            DbgPrintEx(
              0x96u,
              0,
              "WER/CrashAPI/%u:%u: ERROR Stringcchcopy failed while copying the debugger path 0x%x\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4448,
              v28);
          }
        }
        else
        {
          v25 = -2147023728;
        }
      }
      else
      {
        v25 = v24 | 0x10000000;
      }
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v20, 0LL, 0x8000u);
      goto LABEL_51;
    }
  }
  v25 = -2147024882;
LABEL_51:
  if ( (unsigned __int64)hObject + 1 > 1 )
    CloseHandle(hObject);
  return v25;
}
