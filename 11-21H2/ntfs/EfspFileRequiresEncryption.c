/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C02985F8
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C0297080 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C02977F0 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002AC48 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     SrpDeleteEnterpriseId @ 0x1C003CB20 (SrpDeleteEnterpriseId.c)
 *     SrpGetEnterpriseContext @ 0x1C003CB44 (SrpGetEnterpriseContext.c)
 *     SrpCreateEnterpriseId @ 0x1C006CE24 (SrpCreateEnterpriseId.c)
 *     EdppBuildExclusionsList @ 0x1C029A310 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C029A760 (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C029A834 (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x1C029A888 (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x1C029AC00 (EdppReadExclusions.c)
 *     EfspGetFilePathExtension @ 0x1C029D39C (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C029D57C (EfspGetRequestorProcessName.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02A3D18 (EdpEnforcementLog_FileRequiresEncryption.c)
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
  _QWORD *CurrentThreadTeb; // rax
  _QWORD *v14; // r15
  wchar_t *v15; // r14
  wchar_t *v16; // r15
  wchar_t *v17; // rax
  const WCHAR *v18; // rdx
  const WCHAR *v19; // r10
  char v21; // [rsp+30h] [rbp-158h]
  char v22; // [rsp+31h] [rbp-157h] BYREF
  char v23[2]; // [rsp+32h] [rbp-156h] BYREF
  int v24; // [rsp+34h] [rbp-154h] BYREF
  __int64 v25; // [rsp+38h] [rbp-150h] BYREF
  _UNICODE_STRING *v26; // [rsp+40h] [rbp-148h] BYREF
  __int64 v27; // [rsp+48h] [rbp-140h]
  PVOID P; // [rsp+50h] [rbp-138h] BYREF
  __int64 v29; // [rsp+58h] [rbp-130h]
  __int64 v30; // [rsp+60h] [rbp-128h]
  wchar_t *Str; // [rsp+68h] [rbp-120h] BYREF
  PVOID v32; // [rsp+70h] [rbp-118h] BYREF
  PVOID v33; // [rsp+78h] [rbp-110h] BYREF
  _UNICODE_STRING v34; // [rsp+80h] [rbp-108h] BYREF
  _UNICODE_STRING v35; // [rsp+90h] [rbp-F8h] BYREF
  _UNICODE_STRING v36; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-D8h]
  __int64 v38; // [rsp+B8h] [rbp-D0h]
  _UNICODE_STRING v39; // [rsp+C0h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v41; // [rsp+E0h] [rbp-A8h] BYREF
  char v42[32]; // [rsp+F0h] [rbp-98h] BYREF
  char *v43; // [rsp+110h] [rbp-78h]
  int v44; // [rsp+118h] [rbp-70h]
  int v45; // [rsp+11Ch] [rbp-6Ch]
  char v46[16]; // [rsp+120h] [rbp-68h] BYREF
  char v47[16]; // [rsp+130h] [rbp-58h] BYREF
  int *v48; // [rsp+140h] [rbp-48h]
  int v49; // [rsp+148h] [rbp-40h]
  int v50; // [rsp+14Ch] [rbp-3Ch]

  v30 = a2;
  v37 = a2;
  v38 = a4;
  *(_QWORD *)&v39.Length = a6;
  v27 = a7;
  *(_QWORD *)&v34.Length = a7;
  IsProcessLocalSystem = 0;
  v26 = 0LL;
  v21 = 0;
  v22 = 0;
  v23[0] = 0;
  P = 0LL;
  Str = 0LL;
  DestinationString = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v33 = 0LL;
  v41 = 0LL;
  v32 = 0LL;
  v10 = 0LL;
  v29 = 0LL;
  v11 = 0LL;
  v25 = 0LL;
  *a6 = 0;
  if ( a3 || (!qword_1C00A8D70 || !qword_1C00A8D80) && KeGetCurrentIrql() )
    goto LABEL_40;
  IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v23);
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_40;
  if ( v23[0] )
    goto LABEL_40;
  IsProcessLocalSystem = SrpGetEnterpriseContext(
                           (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL),
                           (__int64)&v25);
  v24 = IsProcessLocalSystem;
  v11 = v25;
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_40;
  v12 = *(_QWORD *)(v25 + 8);
  LOBYTE(v12) = (v12 & 2) == 0 && (v12 & 1) == 0 && *(_DWORD *)(v25 + 4);
  if ( (*(_QWORD *)(v25 + 8) & 0xALL) != 0xA )
  {
    if ( !(_BYTE)v12 )
      goto LABEL_40;
    v14 = (_QWORD *)v27;
    goto LABEL_19;
  }
  CurrentThreadTeb = PsGetCurrentThreadTeb();
  if ( CurrentThreadTeb )
  {
    v10 = CurrentThreadTeb[740];
    v29 = v10;
  }
  v14 = (_QWORD *)v27;
  if ( v10 == 3644083109LL )
  {
LABEL_19:
    if ( *(_DWORD *)(v11 + 4) )
    {
      IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v11 + 24), *(_WORD *)(v11 + 18), &v26);
      if ( IsProcessLocalSystem >= 0 )
      {
        v21 = 1;
        if ( !qword_1C00A8D70 || !qword_1C00A8D80 )
        {
          RtlInitUnicodeString(
            &DestinationString,
            L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
          if ( !qword_1C00A8D70 )
          {
            RtlInitUnicodeString(&v35, L"EdpExcludedExtensions");
            v34 = v35;
            v39 = DestinationString;
            if ( (int)EdppReadExclusions(&v39, &v34, &v33, &v36) >= 0 )
            {
              ExAcquireFastMutex(&stru_1C00A8D38);
              if ( !qword_1C00A8D70 )
                EdppBuildExclusionsList(&v36, &qword_1C00A8D70, &dword_1C00A8D78);
              ExReleaseFastMutex(&stru_1C00A8D38);
            }
          }
          if ( !qword_1C00A8D80 )
          {
            RtlInitUnicodeString(&v35, L"EdpExcludedPaths");
            v36 = v35;
            v34 = DestinationString;
            if ( (int)EdppReadExclusions(&v34, &v36, &v32, &v41) >= 0 )
            {
              ExAcquireFastMutex(&stru_1C00A8D38);
              if ( !qword_1C00A8D80 )
                EdppBuildExclusionsList(&v41, &qword_1C00A8D80, &dword_1C00A8D88);
              ExReleaseFastMutex(&stru_1C00A8D38);
            }
            if ( !qword_1C00A8D80 )
              goto LABEL_67;
          }
        }
        if ( !(unsigned __int8)EdppIsExcludedPath(a4) )
        {
LABEL_67:
          if ( !qword_1C00A8D70 || !(unsigned __int8)EdppIsExcludedName(a4) )
          {
            *a6 = 1;
            if ( v14 )
            {
              *v14 = v26;
              v21 = 0;
            }
          }
        }
      }
    }
    else
    {
      IsProcessLocalSystem = -1073741811;
      EfspTraceLogAssert(v12, 5LL, 327LL, 3221225485LL);
    }
  }
LABEL_40:
  if ( *a6 )
  {
    v15 = 0LL;
    EfspGetFilePathExtension(a4, &P);
    EfspGetRequestorProcessName(v30, &Str);
    v16 = Str;
    if ( Str )
    {
      v17 = wcsrchr(Str, 0x5Cu);
      v15 = v17;
      if ( v17 )
      {
        if ( *v17 == 92 )
          v15 = v17 + 1;
      }
    }
    if ( (unsigned int)dword_1C00A3200 > 5 && tlgKeywordOn((__int64)&dword_1C00A3200, 0x400000000000LL) )
    {
      v22 = a5;
      v43 = &v22;
      v44 = 1;
      v45 = 0;
      v18 = (const WCHAR *)L"NA";
      if ( P )
        v18 = (const WCHAR *)P;
      tlgCreate1Sz_wchar_t((__int64)v46, v18);
      if ( v15 )
        v19 = (const WCHAR *)v15;
      tlgCreate1Sz_wchar_t((__int64)v47, v19);
      v24 = IsProcessLocalSystem;
      v48 = &v24;
      v49 = 4;
      v50 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A3200,
        (unsigned __int8 *)dword_1C007D011,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v42);
    }
    EdpEnforcementLog_FileRequiresEncryption(a4, (_DWORD)v26, a5, v11, IsProcessLocalSystem);
    if ( P )
      ExFreePoolWithTag(P, 0x54736645u);
    if ( v16 )
      ExFreePoolWithTag(v16, 0x54736645u);
  }
  if ( v21 )
    SrpDeleteEnterpriseId(v26);
  if ( v32 )
    ExFreePoolWithTag(v32, 0);
  if ( v33 )
    ExFreePoolWithTag(v33, 0);
  if ( v11 )
    SrpDeleteEnterpriseId((void *)v11);
  return (unsigned int)IsProcessLocalSystem;
}
