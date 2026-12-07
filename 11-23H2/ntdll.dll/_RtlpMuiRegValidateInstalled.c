/*
 * XREFs of _RtlpMuiRegValidateInstalled
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     _MuiRegAllocArray
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegValidateLIPLanguage
 *     _RtlpMuiRegValidatePartialLanguage
 *     _RtlpRemovePendingDeleteLanguages
 *     memset$thunk$772440563353939046
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     RtlFreeHeap
 *     RtlLCIDToCultureName
 *     RtlpGetNameFromLangInfoNode
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetOrAddLangInfo
 *     RtlpMuiRegGetOrAddString
 */

NTSTATUS __fastcall RtlpMuiRegValidateInstalled(__int64 a1)
{
  __int16 v2; // si
  int v3; // edi
  int v4; // r14d
  wchar_t *v5; // r12
  NTSTATUS IsUILanguageComitted; // eax
  unsigned __int16 v7; // dx
  bool v8; // r13
  NTSTATUS result; // eax
  int InstalledLanguageIndexByLangId; // eax
  __int64 v11; // rcx
  wchar_t *v12; // rax
  int v13; // eax
  unsigned __int16 v14; // cx
  __int64 v15; // rcx
  int v16; // r15d
  __int64 v17; // rsi
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int16 v20; // ax
  int v21; // r10d
  __int64 v22; // r8
  __int64 v23; // r11
  __int16 v24; // cx
  unsigned int v25; // edx
  int v26; // edi
  __int64 v27; // rsi
  LANGID InstallUILanguageId[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int16 v29[2]; // [rsp+2Ch] [rbp-DCh] BYREF
  _UNICODE_STRING String; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t *v31; // [rsp+40h] [rbp-C8h]
  int v32; // [rsp+48h] [rbp-C0h] BYREF
  LANGID v33; // [rsp+4Ch] [rbp-BCh]
  int v34; // [rsp+4Eh] [rbp-BAh]
  __int64 v35; // [rsp+54h] [rbp-B4h]
  __int64 v36; // [rsp+5Ch] [rbp-ACh]
  _BYTE v37[176]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = -1;
  InstallUILanguageId[0] = 0;
  v29[0] = -1;
  v31 = 0LL;
  v3 = -1;
  v4 = 0;
  v5 = 0LL;
  memset_thunk_772440563353939046(v37, 0, 0xAAuLL);
  IsUILanguageComitted = NtIsUILanguageComitted();
  v7 = *(_WORD *)(a1 + 4);
  v8 = IsUILanguageComitted == 0;
  if ( v7 )
  {
    InstallUILanguageId[0] = *(_WORD *)(a1 + 4);
  }
  else
  {
    result = NtQueryInstallUILanguage(InstallUILanguageId);
    if ( result < 0 )
    {
      return result;
    }
    v7 = InstallUILanguageId[0];
  }
  InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, v7, 0, v29);
  if ( InstalledLanguageIndexByLangId == -1073741772 || InstalledLanguageIndexByLangId == -1073741637 )
  {
    v29[0] = -1;
    v12 = (wchar_t *)MuiRegAllocArray(v11, 0x55u);
    v31 = v12;
    v5 = v12;
    if ( !v12 )
    {
      return STATUS_NO_MEMORY;
    }
    String.Buffer = v12;
    *(_DWORD *)&String.Length = 11141120;
    if ( RtlLCIDToCultureName(InstallUILanguageId[0], &String) )
    {
      v13 = RtlpMuiRegGetOrAddString(a1, String.Buffer, 1, v29);
      v14 = -1;
      if ( v13 >= 0 )
      {
        v14 = v29[0];
      }
      v34 = v14;
      v33 = InstallUILanguageId[0];
      v32 = 49;
      v35 = 0LL;
      v36 = 0LL;
      RtlpMuiRegAddNeutralLanguage(a1, (__int64)&v32, String.Buffer);
      if ( (int)RtlpMuiRegGetOrAddLangInfo((__int64 *)(a1 + 24), (__int64)&v32, 0LL) >= 0 )
      {
        v3 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 6LL) - 1;
        goto LABEL_16;
      }
    }
  }
  else if ( InstalledLanguageIndexByLangId >= 0 )
  {
    v3 = v29[0];
LABEL_16:
    if ( v3 != -1 )
    {
      String.Buffer = (wchar_t *)v37;
      String.MaximumLength = 170;
      if ( (int)RtlpGetNameFromLangInfoNode(a1, 28LL * v3 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &String) >= 0 )
      {
        if ( (int)RtlpIsALicensedRegularLanguage((_QWORD *)a1, String.Buffer) >= 0 )
        {
          v4 = 1;
        }
        else
        {
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v3) &= ~0x20u;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v3) |= 0x8000u;
        }
      }
    }
  }
  if ( v8 )
  {
    v2 = v3;
  }
  RtlpRemovePendingDeleteLanguages(a1, v2);
  v15 = *(_QWORD *)(a1 + 24);
  v16 = 0;
  if ( *(_WORD *)(v15 + 6) )
  {
    v17 = 0LL;
    do
    {
      if ( (*(_BYTE *)(v17 + *(_QWORD *)(v15 + 16)) & 0x22) == 0x22 )
      {
        RtlpMuiRegValidatePartialLanguage(a1, v16);
        v18 = v4 + 1;
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        v20 = *(_WORD *)(v19 + v17);
        if ( (v20 & 0x1000) != 0 )
        {
          v18 = v4;
        }
        v4 = v18;
        if ( v8 && v16 != v3 && v18 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v19 + v17) = v20 & 0xFFDF;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + v17) |= 0x8000u;
        }
      }
      v15 = *(_QWORD *)(a1 + 24);
      ++v16;
      v17 += 28LL;
    }
    while ( v16 < *(unsigned __int16 *)(v15 + 6) );
    v5 = v31;
  }
  v21 = 0;
  if ( *(_WORD *)(v15 + 6) )
  {
    v22 = 0LL;
    do
    {
      v23 = *(_QWORD *)(v15 + 16);
      v24 = *(_WORD *)(v23 + v22);
      if ( (v24 & 0x21) == 0x21 )
      {
        v25 = v4 + 1;
        if ( (v24 & 0x1000) != 0 )
        {
          v25 = v4;
        }
        v4 = v25;
        if ( v8 && v21 != v3 && v25 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v23 + v22) = v24 & 0xFFDF;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + v22) |= 0x8000u;
        }
      }
      v15 = *(_QWORD *)(a1 + 24);
      ++v21;
      v22 += 28LL;
    }
    while ( v21 < *(unsigned __int16 *)(v15 + 6) );
    v5 = v31;
  }
  v26 = 0;
  if ( *(_WORD *)(v15 + 6) )
  {
    v27 = 0LL;
    do
    {
      if ( (*(_BYTE *)(v27 + *(_QWORD *)(v15 + 16)) & 4) != 0 )
      {
        RtlpMuiRegValidateLIPLanguage(a1, v26);
      }
      v15 = *(_QWORD *)(a1 + 24);
      ++v26;
      v27 += 28LL;
    }
    while ( v26 < *(unsigned __int16 *)(v15 + 6) );
  }
  if ( v5 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  return 0;
}
