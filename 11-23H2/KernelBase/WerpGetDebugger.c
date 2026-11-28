/*
 * XREFs of WerpGetDebugger @ 0x180168B8C
 * Callers:
 *     UnhandledExceptionFilter @ 0x18017A410 (UnhandledExceptionFilter.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180064C40 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     VirtualAllocExNuma @ 0x18007AC40 (VirtualAllocExNuma.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ??1?$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ @ 0x180168260 (--1-$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WUvirtualfree_release@@@tlx@@@utl@@QEAA@XZ @ 0x180168284 (--1-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WUvirtualfree_release@@@tlx@@@utl@@QEAA@XZ.c)
 *     ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x180168680 (-WerpIsProtectedProcess@@YAHPEAX@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1801694D0 (WerpIsProcessInAeDebugExclusionList.c)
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
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  void *v17; // rcx
  int *v18; // rbx
  unsigned int v19; // esi
  int IsProtectedProcess; // eax
  _UNICODE_STRING *v21; // rcx
  int v22; // r15d
  NTSTATUS v23; // esi
  _UNICODE_STRING *v24; // rdx
  int *v25; // r14
  HRESULT v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // ecx
  unsigned int v30; // ecx
  int v31; // ecx
  unsigned int v32; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v35[640]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v37; // [rsp+2F4h] [rbp+1F4h]
  HANDLE hObject; // [rsp+300h] [rbp+200h] BYREF
  int *v39; // [rsp+308h] [rbp+208h] BYREF

  v37 = HIDWORD(a1);
  hObject = 0LL;
  ResultLength = 0;
  v39 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( a2 )
  {
    memset_0(v35, 0, 0x250uLL);
    v3 = v35;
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
    v13 = v3[1];
    *v4 = *v3;
    v14 = v3[2];
    v4[1] = v13;
    v15 = v3[3];
    v4[2] = v14;
    v16 = v3[4];
    v4[3] = v15;
    v4[4] = v16;
    v39 = (int *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x25AuLL, 0x1000u, 4u, 0xFFFFFFFF);
    v18 = v39;
    if ( v39 )
    {
      IsProtectedProcess = WerpIsProtectedProcess(v17);
      ObjectAttributes.RootDirectory = 0LL;
      v21 = (_UNICODE_STRING *)&unk_18027DAE0;
      v22 = IsProtectedProcess;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 64;
      if ( !IsProtectedProcess )
        v21 = (_UNICODE_STRING *)&unk_18027DB10;
      ObjectAttributes.ObjectName = v21;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( (unsigned __int64)hObject + 1 > 1 )
        CloseHandle(hObject);
      v23 = NtOpenKey(&hObject, 1u, &ObjectAttributes);
      if ( v23 >= 0 )
      {
        memset_0(v18, 0, 0x25AuLL);
        v24 = (_UNICODE_STRING *)L"\"$";
        if ( !v22 )
          v24 = (_UNICODE_STRING *)&stru_18027DAA0;
        if ( NtQueryValueKey(hObject, v24, KeyValuePartialInformation, v18, 0x25Au, &ResultLength) >= 0 && v18[1] == 1 )
        {
          v25 = v18 + 3;
          v26 = StringCchCopyW((wchar_t *)a2 + 2, 0x125uLL, (wchar_t *)v18 + 6);
          v19 = v26;
          if ( v26 >= 0 )
          {
            v27 = *a2 | 1;
            *a2 = v27;
            if ( v22 )
            {
              *a2 = v27 | 0x7C;
              memset_0(v18, 0, 0x25AuLL);
              if ( NtQueryValueKey(
                     hObject,
                     (PUNICODE_STRING)&stru_18027DAC0,
                     KeyValuePartialInformation,
                     v18,
                     0x25Au,
                     &ResultLength) >= 0
                && v18[1] == 4 )
              {
                *a2 = *a2 & 0xFFFFFFFB | (*v25 == 0 ? 4 : 0);
              }
              if ( (*(_BYTE *)a2 & 4) != 0 )
              {
                memset_0(v18, 0, 0x25AuLL);
                if ( NtQueryValueKey(
                       hObject,
                       (PUNICODE_STRING)&stru_18027DAD0,
                       KeyValuePartialInformation,
                       v18,
                       0x25Au,
                       &ResultLength) >= 0
                  && v18[1] == 4 )
                {
                  v28 = *v25;
                  if ( !*v25 || v28 == 1 || v28 == 2 || v28 == 3 || v28 == 4 || v28 == 5 || v28 == 6 || v28 == 7 )
                  {
                    *a2 &= 0xFFFFFF87;
                    *a2 |= 8 * (v28 & 0xF);
                  }
                  else
                  {
                    v29 = *a2;
                    if ( v28 == 0x80000000 )
                      v30 = v29 & 0xFFFFFF87 | 0x70;
                    else
                      v30 = v29 | 0x78;
                    *a2 = v30;
                  }
                }
              }
            }
            memset_0(v18, 0, 0x25AuLL);
            if ( NtQueryValueKey(
                   hObject,
                   (PUNICODE_STRING)&stru_18027DAB0,
                   KeyValuePartialInformation,
                   v18,
                   0x25Au,
                   &ResultLength) >= 0
              && (v18[1] == 1 && *(_WORD *)v25 == 49 || v18[1] == 4 && *v25)
              && !(unsigned int)WerpIsProcessInAeDebugExclusionList() )
            {
              v31 = 2;
            }
            else
            {
              v31 = 0;
            }
            v32 = v31 | *a2 & 0xFFFFFFFD;
            *a2 = v32;
            DbgPrintEx(0x96u, 2u, "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Available: %u\n", 4549, v32 & 1);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.AutoEnabled: %u\n",
              4550,
              ((unsigned int)*a2 >> 1) & 1);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Protected: %u\n",
              4551,
              ((unsigned int)*a2 >> 2) & 1);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.ProtectionLevel: %08X\n",
              4552,
              ((unsigned int)*a2 >> 3) & 0xF);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Debugger: %S\n",
              4553,
              (const wchar_t *)a2 + 2);
            v19 = 0;
          }
          else
          {
            DbgPrintEx(
              0x96u,
              0,
              "WER/CrashAPI:%u: ERROR Stringcchcopy failed while copying the debugger path 0x%x\n",
              4448,
              v26);
          }
        }
        else
        {
          v19 = -2147023728;
        }
      }
      else
      {
        v19 = v23 | 0x10000000;
      }
    }
    else
    {
      v19 = -2147024882;
    }
    utl::unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>::~unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>((LPVOID *)&v39);
    if ( (unsigned __int64)hObject + 1 > 1 )
      CloseHandle(hObject);
    return v19;
  }
  else
  {
    utl::unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>::~unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>((LPVOID *)&v39);
    tlx::unique_any<tlx::file_handle_traits>::~unique_any<tlx::file_handle_traits>(&hObject);
    return 2147942487LL;
  }
}
