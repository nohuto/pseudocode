/*
 * XREFs of sub_1801701DC @ 0x1801701DC
 * Callers:
 *     UnhandledExceptionFilter @ 0x180181A60 (UnhandledExceptionFilter.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_180064D50 @ 0x180064D50 (sub_180064D50.c)
 *     VirtualAllocExNuma @ 0x18007AD50 (VirtualAllocExNuma.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18016F8B0 @ 0x18016F8B0 (sub_18016F8B0.c)
 *     sub_18016F8D4 @ 0x18016F8D4 (sub_18016F8D4.c)
 *     sub_18016FCD0 @ 0x18016FCD0 (sub_18016FCD0.c)
 *     sub_180170B20 @ 0x180170B20 (sub_180170B20.c)
 */

__int64 __fastcall sub_1801701DC(__int64 a1, int *a2)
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
  int *v17; // rbx
  unsigned int v18; // esi
  int v19; // eax
  _UNICODE_STRING *v20; // rcx
  int v21; // r15d
  NTSTATUS v22; // esi
  _UNICODE_STRING *v23; // rdx
  int *v24; // r14
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  unsigned int v29; // ecx
  int v30; // ecx
  unsigned int v31; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v34[640]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v36; // [rsp+2F4h] [rbp+1F4h]
  HANDLE hObject; // [rsp+300h] [rbp+200h] BYREF
  int *v38; // [rsp+308h] [rbp+208h] BYREF

  v36 = HIDWORD(a1);
  hObject = 0LL;
  ResultLength = 0;
  v38 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( a2 )
  {
    memset(v34, 0, 0x250uLL);
    v3 = v34;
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
    v38 = (int *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x25AuLL, 0x1000u, 4u, 0xFFFFFFFF);
    v17 = v38;
    if ( v38 )
    {
      v19 = sub_18016FCD0();
      ObjectAttributes.RootDirectory = 0LL;
      v20 = (_UNICODE_STRING *)&unk_1802859A0;
      v21 = v19;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 64;
      if ( !v19 )
        v20 = (_UNICODE_STRING *)&unk_180285980;
      ObjectAttributes.ObjectName = v20;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( (unsigned __int64)hObject + 1 > 1 )
        CloseHandle(hObject);
      v22 = NtOpenKey(&hObject, 1u, &ObjectAttributes);
      if ( v22 >= 0 )
      {
        memset(v17, 0, 0x25AuLL);
        v23 = (_UNICODE_STRING *)L"\"$";
        if ( !v21 )
          v23 = (_UNICODE_STRING *)&stru_180285970;
        if ( NtQueryValueKey(hObject, v23, KeyValuePartialInformation, v17, 0x25Au, &ResultLength) >= 0 && v17[1] == 1 )
        {
          v24 = v17 + 3;
          v25 = sub_180064D50((_WORD *)a2 + 2, 293LL, (__int64)(v17 + 3));
          v18 = v25;
          if ( v25 >= 0 )
          {
            v26 = *a2 | 1;
            *a2 = v26;
            if ( v21 )
            {
              *a2 = v26 | 0x7C;
              memset(v17, 0, 0x25AuLL);
              if ( NtQueryValueKey(
                     hObject,
                     (PUNICODE_STRING)&stru_180285930,
                     KeyValuePartialInformation,
                     v17,
                     0x25Au,
                     &ResultLength) >= 0
                && v17[1] == 4 )
              {
                *a2 = *a2 & 0xFFFFFFFB | (*v24 == 0 ? 4 : 0);
              }
              if ( (*(_BYTE *)a2 & 4) != 0 )
              {
                memset(v17, 0, 0x25AuLL);
                if ( NtQueryValueKey(
                       hObject,
                       (PUNICODE_STRING)&stru_180285990,
                       KeyValuePartialInformation,
                       v17,
                       0x25Au,
                       &ResultLength) >= 0
                  && v17[1] == 4 )
                {
                  v27 = *v24;
                  if ( !*v24 || v27 == 1 || v27 == 2 || v27 == 3 || v27 == 4 || v27 == 5 || v27 == 6 || v27 == 7 )
                  {
                    *a2 &= 0xFFFFFF87;
                    *a2 |= 8 * (v27 & 0xF);
                  }
                  else
                  {
                    v28 = *a2;
                    if ( v27 == 0x80000000 )
                      v29 = v28 & 0xFFFFFF87 | 0x70;
                    else
                      v29 = v28 | 0x78;
                    *a2 = v29;
                  }
                }
              }
            }
            memset(v17, 0, 0x25AuLL);
            if ( NtQueryValueKey(
                   hObject,
                   (PUNICODE_STRING)&stru_180285920,
                   KeyValuePartialInformation,
                   v17,
                   0x25Au,
                   &ResultLength) >= 0
              && (v17[1] == 1 && *(_WORD *)v24 == 49 || v17[1] == 4 && *v24)
              && !(unsigned int)sub_180170B20() )
            {
              v30 = 2;
            }
            else
            {
              v30 = 0;
            }
            v31 = v30 | *a2 & 0xFFFFFFFD;
            *a2 = v31;
            DbgPrintEx(0x96u, 2u, "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Available: %u\n", 4549, v31 & 1);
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
            v18 = 0;
          }
          else
          {
            DbgPrintEx(
              0x96u,
              0,
              "WER/CrashAPI:%u: ERROR Stringcchcopy failed while copying the debugger path 0x%x\n",
              4448,
              v25);
          }
        }
        else
        {
          v18 = -2147023728;
        }
      }
      else
      {
        v18 = v22 | 0x10000000;
      }
    }
    else
    {
      v18 = -2147024882;
    }
    sub_18016F8D4((LPVOID *)&v38);
    if ( (unsigned __int64)hObject + 1 > 1 )
      CloseHandle(hObject);
    return v18;
  }
  else
  {
    sub_18016F8D4((LPVOID *)&v38);
    sub_18016F8B0(&hObject);
    return 2147942487LL;
  }
}
