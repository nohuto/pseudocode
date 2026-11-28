/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C02A5C40
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C02A4600 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C02A4DB0 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgWriteAgg @ 0x1C00258D8 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C0025E50 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     SrpDeleteEnterpriseId @ 0x1C003E858 (SrpDeleteEnterpriseId.c)
 *     SrpGetEnterpriseContext @ 0x1C003E87C (SrpGetEnterpriseContext.c)
 *     SrpCreateEnterpriseId @ 0x1C006FEB0 (SrpCreateEnterpriseId.c)
 *     EdppBuildExclusionsList @ 0x1C02A7AB4 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C02A7F08 (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C02A7FDC (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x1C02A8030 (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x1C02A83C0 (EdppReadExclusions.c)
 *     EfspGetFilePathExtension @ 0x1C02AA910 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C02AAAEC (EfspGetRequestorProcessName.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02B2398 (EdpEnforcementLog_FileRequiresEncryption.c)
 */

__int64 __fastcall EfspFileRequiresEncryption(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        int a5,
        _BYTE *a6,
        __int64 a7)
{
  int IsProcessLocalSystem; // esi
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rcx
  char v13; // al
  _QWORD *CurrentThreadTeb; // rax
  _QWORD *v15; // r15
  wchar_t *v16; // r14
  wchar_t *v17; // r15
  wchar_t *v18; // rax
  const WCHAR *v19; // r13
  const WCHAR *v20; // rdx
  PVOID v21; // r12
  const WCHAR *v22; // rdx
  char v23; // r9
  __int64 v24; // r8
  char v26; // [rsp+30h] [rbp-198h] BYREF
  char v27; // [rsp+31h] [rbp-197h]
  _BYTE v28[2]; // [rsp+32h] [rbp-196h] BYREF
  _DWORD v29[3]; // [rsp+34h] [rbp-194h] BYREF
  __int64 v30; // [rsp+40h] [rbp-188h] BYREF
  _UNICODE_STRING *v31; // [rsp+48h] [rbp-180h] BYREF
  int v32; // [rsp+50h] [rbp-178h]
  __int64 v33; // [rsp+58h] [rbp-170h]
  PVOID P[2]; // [rsp+60h] [rbp-168h] BYREF
  _UNICODE_STRING v35; // [rsp+70h] [rbp-158h] BYREF
  __int64 v36; // [rsp+80h] [rbp-148h]
  __int64 v37; // [rsp+88h] [rbp-140h]
  wchar_t *Str; // [rsp+90h] [rbp-138h] BYREF
  __int64 v39; // [rsp+98h] [rbp-130h]
  PVOID v40; // [rsp+A0h] [rbp-128h] BYREF
  PVOID v41; // [rsp+A8h] [rbp-120h] BYREF
  _UNICODE_STRING v42; // [rsp+B0h] [rbp-118h] BYREF
  _UNICODE_STRING v43; // [rsp+C0h] [rbp-108h] BYREF
  _UNICODE_STRING v44; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-E8h]
  __int64 v46; // [rsp+E8h] [rbp-E0h]
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-D8h] BYREF
  __int128 v48; // [rsp+100h] [rbp-C8h] BYREF
  _BYTE v49[32]; // [rsp+110h] [rbp-B8h] BYREF
  _UNICODE_STRING *v50; // [rsp+130h] [rbp-98h]
  __int64 v51; // [rsp+138h] [rbp-90h]
  _QWORD v52[2]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v53[16]; // [rsp+150h] [rbp-78h] BYREF
  _DWORD *v54; // [rsp+160h] [rbp-68h]
  __int64 v55; // [rsp+168h] [rbp-60h]
  _UNICODE_STRING *v56; // [rsp+170h] [rbp-58h]
  __int64 v57; // [rsp+178h] [rbp-50h]

  v39 = a4;
  v37 = a2;
  v29[1] = a5;
  v29[0] = a5;
  v45 = a2;
  v46 = a4;
  *(_QWORD *)&v42.Length = a6;
  v33 = a7;
  *(_QWORD *)&v35.Length = a7;
  IsProcessLocalSystem = 0;
  v31 = 0LL;
  v27 = 0;
  v28[0] = 0;
  P[0] = 0LL;
  Str = 0LL;
  DestinationString = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v41 = 0LL;
  v48 = 0LL;
  v40 = 0LL;
  v10 = 0LL;
  v36 = 0LL;
  v11 = 0LL;
  v30 = 0LL;
  *a6 = 0;
  if ( a3 || (!qword_1C00ACDB0 || !qword_1C00ACDC0) && KeGetCurrentIrql() )
    goto LABEL_38;
  IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v28);
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_38;
  if ( v28[0] )
    goto LABEL_38;
  IsProcessLocalSystem = SrpGetEnterpriseContext(
                           (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL),
                           (__int64)&v30);
  v32 = IsProcessLocalSystem;
  v11 = v30;
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_38;
  v12 = *(_QWORD *)(v30 + 8) & 0xALL;
  if ( (*(_QWORD *)(v30 + 8) & 3) != 0 || (v13 = 1, !*(_DWORD *)(v30 + 4)) )
    v13 = 0;
  if ( v12 != 10 )
  {
    if ( !v13 )
      goto LABEL_38;
    v15 = (_QWORD *)v33;
    goto LABEL_17;
  }
  CurrentThreadTeb = PsGetCurrentThreadTeb();
  if ( CurrentThreadTeb )
  {
    v10 = CurrentThreadTeb[740];
    v36 = v10;
  }
  v15 = (_QWORD *)v33;
  if ( v10 == 3644083109LL )
  {
LABEL_17:
    if ( *(_DWORD *)(v11 + 4) )
    {
      IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v11 + 24), *(_WORD *)(v11 + 18), &v31);
      if ( IsProcessLocalSystem >= 0 )
      {
        v27 = 1;
        if ( !qword_1C00ACDB0 || !qword_1C00ACDC0 )
        {
          RtlInitUnicodeString(
            &DestinationString,
            L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
          if ( !qword_1C00ACDB0 )
          {
            RtlInitUnicodeString(&v43, L"EdpExcludedExtensions");
            v35 = v43;
            v42 = DestinationString;
            if ( (int)EdppReadExclusions(&v42, &v35, &v41, &v44) >= 0 )
            {
              ExAcquireFastMutex(&stru_1C00ACD78);
              if ( !qword_1C00ACDB0 )
                EdppBuildExclusionsList(&v44, &qword_1C00ACDB0, &dword_1C00ACDB8);
              ExReleaseFastMutex(&stru_1C00ACD78);
            }
          }
          if ( !qword_1C00ACDC0 )
          {
            RtlInitUnicodeString(&v43, L"EdpExcludedPaths");
            v44 = v43;
            v35 = DestinationString;
            if ( (int)EdppReadExclusions(&v35, &v44, &v40, &v48) >= 0 )
            {
              ExAcquireFastMutex(&stru_1C00ACD78);
              if ( !qword_1C00ACDC0 )
                EdppBuildExclusionsList(&v48, &qword_1C00ACDC0, &dword_1C00ACDC8);
              ExReleaseFastMutex(&stru_1C00ACD78);
            }
            if ( !qword_1C00ACDC0 )
              goto LABEL_70;
          }
        }
        if ( !(unsigned __int8)EdppIsExcludedPath(a4) )
        {
LABEL_70:
          if ( !qword_1C00ACDB0 || !(unsigned __int8)EdppIsExcludedName(a4) )
          {
            *a6 = 1;
            if ( v15 )
            {
              *v15 = v31;
              v27 = 0;
            }
          }
        }
      }
    }
    else
    {
      IsProcessLocalSystem = -1073741811;
      EfspTraceLogAssert(v12, 5LL, 333LL, 3221225485LL);
    }
  }
LABEL_38:
  if ( *a6 )
  {
    v16 = 0LL;
    EfspGetFilePathExtension(a4, P);
    EfspGetRequestorProcessName(v37, &Str);
    v17 = Str;
    if ( Str )
    {
      v18 = wcsrchr(Str, 0x5Cu);
      v16 = v18;
      if ( v18 )
      {
        if ( *v18 == 92 )
          v16 = v18 + 1;
      }
    }
    if ( (unsigned int)dword_1C00A7228 <= 5 )
    {
      v19 = (const WCHAR *)L"NA";
      v21 = P[0];
    }
    else
    {
      v26 = a5;
      v50 = (_UNICODE_STRING *)&v26;
      v51 = 1LL;
      v19 = (const WCHAR *)L"NA";
      v20 = (const WCHAR *)L"NA";
      v21 = P[0];
      if ( P[0] )
        v20 = (const WCHAR *)P[0];
      tlgCreate1Sz_wchar_t((__int64)v52, v20);
      v22 = (const WCHAR *)L"NA";
      if ( v16 )
        v22 = (const WCHAR *)v16;
      tlgCreate1Sz_wchar_t((__int64)v53, v22);
      v29[0] = IsProcessLocalSystem;
      v54 = v29;
      v55 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A7228,
        (unsigned __int8 *)dword_1C007FD14,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v49);
    }
    if ( (unsigned int)dword_1C00A71F0 > 5 && tlgKeywordOn((__int64)&dword_1C00A71F0, 0x400000000000LL) )
    {
      *(_QWORD *)&v35.Length = 1LL;
      v50 = &v35;
      v51 = 8LL;
      v26 = v23;
      v52[0] = &v26;
      v52[1] = 1LL;
      if ( v16 )
        v19 = (const WCHAR *)v16;
      tlgCreate1Sz_wchar_t((__int64)v53, v19);
      v29[0] = IsProcessLocalSystem;
      v54 = v29;
      v55 = 4LL;
      *(_QWORD *)&v42.Length = 0x1000000LL;
      v56 = &v42;
      v57 = 8LL;
      tlgWriteAgg((__int64)&dword_1C00A71F0, (unsigned __int8 *)dword_1C007FD86, v24, 7u, (PEVENT_DATA_DESCRIPTOR)v49);
    }
    EdpEnforcementLog_FileRequiresEncryption(v39, (_DWORD)v31, a5, v11, IsProcessLocalSystem);
    if ( v21 )
      ExFreePoolWithTag(v21, 0x54736645u);
    if ( v17 )
      ExFreePoolWithTag(v17, 0x54736645u);
  }
  if ( v27 )
    SrpDeleteEnterpriseId(v31);
  if ( v40 )
    ExFreePoolWithTag(v40, 0);
  if ( v41 )
    ExFreePoolWithTag(v41, 0);
  if ( v11 )
    SrpDeleteEnterpriseId((void *)v11);
  return (unsigned int)IsProcessLocalSystem;
}
