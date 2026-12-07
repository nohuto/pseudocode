/*
 * XREFs of _RtlpMuiRegValidateInstalled
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     _MuiRegAllocArray
 *     _RtlpMuiRegValidateLIPLanguage
 *     _RtlpMuiRegValidatePartialLanguage
 *     _RtlpRemovePendingDeleteLanguages
 *     ExFreePoolWithTag
 *     memset
 *     NtQueryInstallUILanguage
 *     RtlLCIDToCultureName
 *     RtlpGetNameFromLangInfoNode
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetOrAddLangInfo
 *     RtlpMuiRegGetOrAddString
 */

NTSTATUS __fastcall RtlpMuiRegValidateInstalled(__int64 a1)
{
  int v2; // r15d
  wchar_t *v3; // r12
  __int16 v4; // si
  int v5; // edi
  unsigned __int16 v6; // r14
  unsigned int v7; // r13d
  NTSTATUS result; // eax
  int InstalledLanguageIndexByLangId; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r14d
  __int64 v13; // rsi
  int v14; // r10d
  __int64 v15; // r8
  __int64 v16; // r11
  __int16 v17; // cx
  unsigned int v18; // edx
  int v19; // edi
  __int64 v20; // rsi
  wchar_t *v21; // rax
  bool v22; // sf
  LANGID v23; // ax
  unsigned int v24; // edx
  __int64 v25; // rcx
  __int16 v26; // ax
  LANGID InstallUILanguageId[4]; // [rsp+28h] [rbp-E0h] BYREF
  wchar_t *v28; // [rsp+30h] [rbp-D8h]
  UNICODE_STRING String; // [rsp+38h] [rbp-D0h] BYREF
  UNICODE_STRING v30; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v31[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v32[176]; // [rsp+78h] [rbp-90h] BYREF

  InstallUILanguageId[0] = 0;
  v2 = 0;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  v3 = 0LL;
  v28 = 0LL;
  v4 = -1;
  InstallUILanguageId[2] = -1;
  v5 = -1;
  memset(v31, 0, 28);
  v30 = 0LL;
  memset(v32, 0, 0xAAuLL);
  v6 = *(_WORD *)(a1 + 4);
  v7 = PsUILanguageComitted == 0 ? 0xC0000034 : 0;
  if ( !v6 )
  {
    result = NtQueryInstallUILanguage(InstallUILanguageId);
    if ( result < 0 )
    {
      return result;
    }
    v6 = InstallUILanguageId[0];
  }
  InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, v6, 0, &InstallUILanguageId[2]);
  if ( InstalledLanguageIndexByLangId == -1073741772 || InstalledLanguageIndexByLangId == -1073741637 )
  {
    InstallUILanguageId[0] = -1;
    v21 = (wchar_t *)MuiRegAllocArray(v10, 0x55u);
    v28 = v21;
    v3 = v21;
    if ( !v21 )
    {
      return STATUS_NO_MEMORY;
    }
    String.Buffer = v21;
    *(_DWORD *)&String.Length = 11141120;
    if ( !RtlLCIDToCultureName(v6, &String) )
    {
      goto LABEL_12;
    }
    v22 = (int)RtlpMuiRegGetOrAddString(a1, String.Buffer, 1, (__int16 *)InstallUILanguageId) < 0;
    v23 = -1;
    if ( !v22 )
    {
      v23 = InstallUILanguageId[0];
    }
    HIWORD(v31[0]) = v23;
    LODWORD(v31[0]) = 49;
    WORD2(v31[0]) = v6;
    memset(&v31[1], 0, 20);
    if ( (int)RtlpMuiRegGetOrAddLangInfo((__int64 *)(a1 + 24), (__int64)v31, 0LL) < 0 )
    {
      goto LABEL_12;
    }
    v5 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 6LL) - 1;
    goto LABEL_8;
  }
  if ( InstalledLanguageIndexByLangId >= 0 )
  {
    v5 = (__int16)InstallUILanguageId[2];
LABEL_8:
    if ( v5 != -1 )
    {
      v30.Buffer = (wchar_t *)v32;
      v30.MaximumLength = 170;
      if ( (int)RtlpGetNameFromLangInfoNode(a1, 28LL * v5 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v30) >= 0 )
      {
        if ( (int)RtlpIsALicensedRegularLanguage((_QWORD *)a1, v30.Buffer) < 0 )
        {
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v5) &= ~0x20u;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v5) |= 0x8000u;
        }
        else
        {
          v2 = 1;
        }
      }
    }
  }
LABEL_12:
  if ( !v7 )
  {
    v4 = v5;
  }
  RtlpRemovePendingDeleteLanguages(a1, v4);
  v11 = *(_QWORD *)(a1 + 24);
  v12 = 0;
  if ( *(_WORD *)(v11 + 6) )
  {
    v13 = 0LL;
    do
    {
      if ( (*(_BYTE *)(v13 + *(_QWORD *)(v11 + 16)) & 0x22) == 0x22 )
      {
        RtlpMuiRegValidatePartialLanguage(a1, v12);
        v24 = v2 + 1;
        v25 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        v26 = *(_WORD *)(v25 + v13);
        if ( (v26 & 0x1000) != 0 )
        {
          v24 = v2;
        }
        v2 = v24;
        if ( !v7 && v12 != v5 && v24 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v25 + v13) = v26 & 0xFFDF;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + v13) |= 0x8000u;
        }
      }
      v11 = *(_QWORD *)(a1 + 24);
      ++v12;
      v13 += 28LL;
    }
    while ( v12 < *(unsigned __int16 *)(v11 + 6) );
    v3 = v28;
  }
  v14 = 0;
  if ( *(_WORD *)(v11 + 6) )
  {
    v15 = 0LL;
    do
    {
      v16 = *(_QWORD *)(v11 + 16);
      v17 = *(_WORD *)(v16 + v15);
      if ( (v17 & 0x21) == 0x21 )
      {
        v18 = v2 + 1;
        if ( (v17 & 0x1000) != 0 )
        {
          v18 = v2;
        }
        v2 = v18;
        if ( !v7 && v14 != v5 && v18 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v16 + v15) = v17 & 0xFFDF;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + v15) |= 0x8000u;
        }
      }
      v11 = *(_QWORD *)(a1 + 24);
      ++v14;
      v15 += 28LL;
    }
    while ( v14 < *(unsigned __int16 *)(v11 + 6) );
    v3 = v28;
  }
  v19 = 0;
  if ( *(_WORD *)(v11 + 6) )
  {
    v20 = 0LL;
    do
    {
      if ( (*(_BYTE *)(v20 + *(_QWORD *)(v11 + 16)) & 4) != 0 )
      {
        RtlpMuiRegValidateLIPLanguage(a1, v19);
      }
      v11 = *(_QWORD *)(a1 + 24);
      ++v19;
      v20 += 28LL;
    }
    while ( v19 < *(unsigned __int16 *)(v11 + 6) );
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return 0;
}
