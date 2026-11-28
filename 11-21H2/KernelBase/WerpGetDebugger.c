/*
 * XREFs of WerpGetDebugger @ 0x18013A264
 * Callers:
 *     UnhandledExceptionFilter @ 0x18014DF10 (UnhandledExceptionFilter.c)
 * Callees:
 *     VirtualAllocExNuma @ 0x18002CE60 (VirtualAllocExNuma.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     VirtualFreeEx @ 0x1800840B0 (VirtualFreeEx.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x180139E88 (-WerpIsProtectedProcess@@YAHPEAX@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x18013A950 (WerpIsProcessInAeDebugExclusionList.c)
 */

__int64 __fastcall WerpGetDebugger(__int64 a1, char *a2)
{
  void *v3; // rcx
  int *v4; // rdi
  unsigned int v5; // ebx
  int IsProtectedProcess; // eax
  _UNICODE_STRING *v7; // rcx
  int v8; // r15d
  NTSTATUS v9; // ebx
  _UNICODE_STRING *v10; // rdx
  int *v11; // r14
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // ecx
  int v17; // ecx
  unsigned int v18; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+30h] BYREF
  int v22; // [rsp+94h] [rbp+34h]
  HANDLE KeyHandle; // [rsp+A0h] [rbp+40h] BYREF

  v22 = HIDWORD(a1);
  KeyHandle = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( !a2 )
    return 2147942487LL;
  memset_0(a2, 0, 0x250uLL);
  v4 = (int *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x25AuLL, 0x1000u, 4u, 0xFFFFFFFF);
  if ( v4 )
  {
    IsProtectedProcess = WerpIsProtectedProcess(v3);
    ObjectAttributes.RootDirectory = 0LL;
    v7 = (_UNICODE_STRING *)&unk_18024AD50;
    v8 = IsProtectedProcess;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( !IsProtectedProcess )
      v7 = (_UNICODE_STRING *)&unk_18024AD30;
    ObjectAttributes.ObjectName = v7;
    v9 = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
    if ( v9 >= 0 )
    {
      memset_0(v4, 0, 0x25AuLL);
      v10 = (_UNICODE_STRING *)L"\"$";
      if ( !v8 )
        v10 = (_UNICODE_STRING *)&stru_18024AD20;
      if ( NtQueryValueKey(KeyHandle, v10, KeyValuePartialInformation, v4, 0x25Au, &ResultLength) >= 0 && v4[1] == 1 )
      {
        v11 = v4 + 3;
        v12 = StringCchCopyW(a2 + 4, 293LL, (char *)v4 + 12);
        v5 = v12;
        if ( v12 >= 0 )
        {
          v13 = *(_DWORD *)a2 | 1;
          *(_DWORD *)a2 = v13;
          if ( v8 )
          {
            *(_DWORD *)a2 = v13 | 0x7C;
            memset_0(v4, 0, 0x25AuLL);
            if ( NtQueryValueKey(
                   KeyHandle,
                   (PUNICODE_STRING)&stru_18024ACE0,
                   KeyValuePartialInformation,
                   v4,
                   0x25Au,
                   &ResultLength) >= 0
              && v4[1] == 4 )
            {
              *(_DWORD *)a2 = *(_DWORD *)a2 & 0xFFFFFFFB | (*v11 == 0 ? 4 : 0);
            }
            if ( (*a2 & 4) != 0 )
            {
              memset_0(v4, 0, 0x25AuLL);
              if ( NtQueryValueKey(
                     KeyHandle,
                     (PUNICODE_STRING)&stru_18024AD40,
                     KeyValuePartialInformation,
                     v4,
                     0x25Au,
                     &ResultLength) >= 0
                && v4[1] == 4 )
              {
                v14 = *v11;
                v15 = *(_DWORD *)a2;
                if ( (unsigned int)*v11 <= 7 )
                {
                  *(_DWORD *)a2 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(8 * v14)) & 0x78;
                }
                else
                {
                  if ( v14 == 0x80000000 )
                    v16 = v15 & 0xFFFFFF87 | 0x70;
                  else
                    v16 = v15 | 0x78;
                  *(_DWORD *)a2 = v16;
                }
              }
            }
          }
          memset_0(v4, 0, 0x25AuLL);
          if ( NtQueryValueKey(
                 KeyHandle,
                 (PUNICODE_STRING)&stru_18024ACD0,
                 KeyValuePartialInformation,
                 v4,
                 0x25Au,
                 &ResultLength) >= 0
            && (v4[1] == 1 && *(_WORD *)v11 == 49 || v4[1] == 4 && *v11)
            && !(unsigned int)WerpIsProcessInAeDebugExclusionList() )
          {
            v17 = 2;
          }
          else
          {
            v17 = 0;
          }
          v18 = v17 | *(_DWORD *)a2 & 0xFFFFFFFD;
          *(_DWORD *)a2 = v18;
          DbgPrintEx(0x96u, 2u, "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Available: %u\n", 4515, v18 & 1);
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.AutoEnabled: %u\n",
            4516,
            (*(_DWORD *)a2 >> 1) & 1);
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Protected: %u\n",
            4517,
            (*(_DWORD *)a2 >> 2) & 1);
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.ProtectionLevel: %08X\n",
            4518,
            (*(_DWORD *)a2 >> 3) & 0xF);
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Debugger: %S\n",
            4519,
            (const wchar_t *)a2 + 2);
          v5 = 0;
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI:%u: ERROR Stringcchcopy failed while copying the debugger path 0x%x\n",
            4414,
            v12);
        }
      }
      else
      {
        v5 = -2147023728;
      }
    }
    else
    {
      v5 = v9 | 0x10000000;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( v4 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4, 0LL, 0x8000u);
  return v5;
}
