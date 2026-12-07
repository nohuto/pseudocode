/*
 * XREFs of ExpTranslateEfiPath
 * Callers:
 *     NtTranslateFilePath
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateOutputARC
 *     ExpCreateOutputNT
 *     ExpCreateOutputSIGNATURE
 *     ExpFindDiskSignature
 *     ExpGetDriveGeometry
 *     ExpParseEfiPath
 *     ExpTranslateSymbolicLink
 *     RtlInitUnicodeString
 *     RtlStringFromGUIDEx
 *     swprintf_s
 *     wcscpy_s
 *     wcsncat_s
 */

__int64 __fastcall ExpTranslateEfiPath(__int64 a1, int a2, _DWORD *a3, unsigned int *a4)
{
  __int64 result; // rax
  char *v6; // rdi
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  char v9; // r13
  int DiskSignature; // ebx
  SIZE_T v11; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v13; // rsi
  rsize_t v14; // rbx
  wchar_t *v15; // rsi
  int OutputNT; // eax
  int v17; // esi
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rbx
  PVOID v20; // rcx
  int DriveGeometry; // eax
  unsigned int v22; // ecx
  wchar_t *v23; // rax
  WCHAR *v24; // rbx
  NTSTATUS v25; // esi
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-79h]
  char v28; // [rsp+40h] [rbp-59h] BYREF
  char v29; // [rsp+41h] [rbp-58h]
  PVOID v30; // [rsp+48h] [rbp-51h] BYREF
  PVOID P; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-41h] BYREF
  __int64 v33; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v34; // [rsp+68h] [rbp-31h] BYREF
  unsigned int *v35; // [rsp+70h] [rbp-29h]
  _DWORD *v36; // [rsp+78h] [rbp-21h]
  UNICODE_STRING GuidString; // [rsp+80h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-9h] BYREF
  __int128 v39; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v40; // [rsp+B0h] [rbp+17h]

  v35 = a4;
  v36 = a3;
  P = 0LL;
  v30 = 0LL;
  v28 = 0;
  v34 = 0LL;
  v33 = 0LL;
  v40 = 0LL;
  GuidString = 0LL;
  DestinationString = 0LL;
  v39 = 0LL;
  result = ExpParseEfiPath((char *)(a1 + 12), &P, &v30, &v28);
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
    v6 = (char *)P;
    v7 = 1;
    v8 = 0;
    v32 = 0;
    v9 = 0;
    v29 = 0;
    if ( v28 == 1 && a2 != 2 )
    {
      DiskSignature = RtlStringFromGUIDEx((PGUID)((char *)P + 24), &GuidString, 1u);
      if ( DiskSignature < 0 )
      {
        goto LABEL_21;
      }
      v11 = (unsigned int)GuidString.Length + 22;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'rvnE');
      v13 = Pool2;
      if ( !Pool2 )
      {
        ExFreePoolWithTag(GuidString.Buffer, 0);
        goto LABEL_13;
      }
      v14 = v11 >> 1;
      wcscpy_s(Pool2, v14, L"\\??\\Volume");
      wcsncat_s(v13, v14, GuidString.Buffer, GuidString.Length);
      ExFreePoolWithTag(GuidString.Buffer, 0);
      LODWORD(v14) = ExpTranslateSymbolicLink(v13, &DestinationString);
      ExFreePoolWithTag(v13, 0);
      if ( (v14 & 0x80000000) == 0LL )
      {
        goto LABEL_7;
      }
    }
    LODWORD(P) = *((_DWORD *)v6 + 1);
    DiskSignature = ExpFindDiskSignature((_QWORD *)v6 + 3, &P, &v32, &v34, &v33, v28);
    if ( DiskSignature >= 0 )
    {
      v17 = (int)P;
      if ( *((_DWORD *)v6 + 1) == (_DWORD)P )
      {
        v18 = v34;
        v8 = v32;
        v19 = v33;
        if ( *((_QWORD *)v6 + 1) == v34 && *((_QWORD *)v6 + 2) == v33 )
        {
          v9 = v29;
          goto LABEL_30;
        }
        DriveGeometry = ExpGetDriveGeometry(v32, &v39);
        v22 = HIDWORD(v40);
        if ( DriveGeometry < 0 )
        {
          v22 = 1;
        }
        HIDWORD(v40) = v22;
        if ( *((_QWORD *)v6 + 1) == v18 / v22 && *((_QWORD *)v6 + 2) == v19 / v22 )
        {
          v9 = 1;
LABEL_30:
          v23 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5EuLL, 'rvnE');
          v24 = v23;
          if ( v23 )
          {
            LODWORD(v27) = v17;
            swprintf_s(v23, 0x2FuLL, L"\\Device\\Harddisk%lu\\Partition%lu", v8, v27);
            v25 = ExpTranslateSymbolicLink(v24, &DestinationString);
            ExFreePoolWithTag(v24, 0);
            if ( v25 < 0 )
            {
              if ( v30 )
              {
                ExFreePoolWithTag(v30, 0);
              }
              DiskSignature = v25;
              goto LABEL_11;
            }
LABEL_7:
            v15 = (wchar_t *)v30;
            if ( a2 == 3 )
            {
              OutputNT = ExpCreateOutputNT(
                           (__int64)v36,
                           v35,
                           (const wchar_t **)&DestinationString,
                           (const wchar_t *)v30);
            }
            else if ( a2 == 2 )
            {
              if ( v9 == 1 )
              {
                DiskSignature = ExpGetDriveGeometry(v8, &v39);
                if ( DiskSignature < 0 )
                {
                  goto LABEL_10;
                }
                v7 = HIDWORD(v40);
              }
              LODWORD(P) = *((_DWORD *)v6 + 1);
              v26 = *((_QWORD *)v6 + 2) * v7;
              v34 = *((_QWORD *)v6 + 1) * v7;
              v33 = v26;
              OutputNT = ExpCreateOutputSIGNATURE(
                           (__int64)v36,
                           v35,
                           (GUID *)(v6 + 24),
                           (unsigned int *)&P,
                           &v34,
                           &v33,
                           v15,
                           v28);
            }
            else
            {
              OutputNT = ExpCreateOutputARC(v36, v35, &DestinationString, (const wchar_t *)v30);
            }
            DiskSignature = OutputNT;
LABEL_10:
            ExFreePoolWithTag(DestinationString.Buffer, 0);
            if ( !v15 )
            {
LABEL_11:
              ExFreePoolWithTag(v6, 0);
              return (unsigned int)DiskSignature;
            }
            v20 = v15;
LABEL_24:
            ExFreePoolWithTag(v20, 0);
            goto LABEL_11;
          }
LABEL_13:
          if ( v30 )
          {
            ExFreePoolWithTag(v30, 0);
          }
          DiskSignature = -1073741670;
          goto LABEL_11;
        }
      }
      if ( v30 )
      {
        ExFreePoolWithTag(v30, 0);
      }
      DiskSignature = -1073741811;
      goto LABEL_11;
    }
LABEL_21:
    v20 = v30;
    if ( !v30 )
    {
      goto LABEL_11;
    }
    goto LABEL_24;
  }
  return result;
}
