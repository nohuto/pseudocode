/*
 * XREFs of EtwTimLogProhibitNonMicrosoftBinaries
 * Callers:
 *     MiValidateSectionSigningPolicy
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueryProcessCommandLine
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 *     ExFreePoolWithTag
 */

void __fastcall EtwTimLogProhibitNonMicrosoftBinaries(int a1, __int64 a2, char a3, char a4, unsigned __int16 *a5)
{
  __int64 *v5; // rax
  __int64 *v6; // rdi
  unsigned __int16 *v7; // r14
  const wchar_t *v8; // rsi
  unsigned __int16 v11; // ax
  int v12; // eax
  const wchar_t *v13; // rcx
  int v14; // eax
  __int16 v15; // cx
  int v16; // eax
  int v17; // eax
  __int16 v18; // r10
  int v19; // r8d
  unsigned int v20; // r8d
  __int64 v21; // rcx
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  __int64 v24; // rax
  unsigned int v25; // r9d
  ULONG v26; // r15d
  __int64 v27; // rcx
  __int64 v28; // r10
  ULONG v29; // r9d
  const EVENT_DESCRIPTOR *v30; // rdx
  void *v31; // rsi
  char v32; // [rsp+38h] [rbp-D0h] BYREF
  char v33; // [rsp+39h] [rbp-CFh] BYREF
  _WORD v34[2]; // [rsp+3Ch] [rbp-CCh] BYREF
  int v35; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v36; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v37; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v38; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v39; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v40; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v41[9]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v42[2]; // [rsp+C0h] [rbp-48h] BYREF
  _DWORD *v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  void *v45; // [rsp+D8h] [rbp-30h]
  _DWORD v46[2]; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  _DWORD *v49; // [rsp+F8h] [rbp-10h]
  __int64 v50; // [rsp+100h] [rbp-8h]
  __int64 v51; // [rsp+108h] [rbp+0h]
  _DWORD v52[2]; // [rsp+110h] [rbp+8h] BYREF
  char *v53; // [rsp+118h] [rbp+10h]
  __int64 v54; // [rsp+120h] [rbp+18h]
  char *v55; // [rsp+128h] [rbp+20h]
  __int64 v56; // [rsp+130h] [rbp+28h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+138h] [rbp+30h] BYREF
  const wchar_t *v58; // [rsp+148h] [rbp+40h]
  int v59; // [rsp+150h] [rbp+48h]
  int v60; // [rsp+154h] [rbp+4Ch]
  int *v61; // [rsp+158h] [rbp+50h]
  __int64 v62; // [rsp+160h] [rbp+58h]
  const wchar_t *v63; // [rsp+168h] [rbp+60h]
  int v64; // [rsp+170h] [rbp+68h]
  int v65; // [rsp+174h] [rbp+6Ch]
  _QWORD v66[24]; // [rsp+178h] [rbp+70h] BYREF
  char v67; // [rsp+298h] [rbp+190h] BYREF
  char v68; // [rsp+2A0h] [rbp+198h] BYREF

  v68 = a4;
  v67 = a3;
  v5 = *(__int64 **)(a2 + 1472);
  v6 = &EmptyUnicodeString;
  v7 = a5;
  v8 = L"(null)";
  v38 = 0LL;
  if ( v5 )
  {
    v6 = v5;
  }
  v39 = 0LL;
  v11 = *(_WORD *)v6;
  *(_QWORD *)&UserData.Size = 2LL;
  if ( v11 )
  {
    v34[0] = v11 >> 1;
    UserData.Ptr = (ULONGLONG)v34;
    v12 = *(unsigned __int16 *)v6;
    v13 = (const wchar_t *)v6[1];
  }
  else
  {
    v34[0] = 6;
    UserData.Ptr = (ULONGLONG)v34;
    v13 = L"(null)";
    v12 = 12;
  }
  v58 = v13;
  v59 = v12;
  v60 = 0;
  EtwpQueryProcessCommandLine(a2, (__int64)&v39);
  v62 = 2LL;
  v61 = &v35;
  if ( (_WORD)v39 )
  {
    v63 = (const wchar_t *)*((_QWORD *)&v39 + 1);
    v14 = (unsigned __int16)v39;
    v15 = (unsigned __int16)v39 >> 1;
  }
  else
  {
    v63 = L"(null)";
    v14 = 12;
    v15 = 6;
  }
  LOWORD(v35) = v15;
  v64 = v14;
  v65 = 0;
  v16 = EtwpTiFillProcessIdentity(v66, a2, &v38);
  v17 = EtwpTiFillThreadIdentity((__int64)(&UserData + (unsigned int)(v16 + 4)), (__int64)KeGetCurrentThread());
  v20 = v17 + v19;
  v21 = 2LL * v20;
  v22 = v20 + 1;
  *(&UserData.Ptr + v21) = (ULONGLONG)&v67;
  *((_QWORD *)&UserData.Size + v21) = 1LL;
  v23 = v20 + 2;
  v24 = 2LL * v22;
  *(&UserData.Ptr + v24) = (ULONGLONG)&v68;
  *((_QWORD *)&UserData.Size + v24) = 1LL;
  if ( v7 && *v7 )
  {
    v8 = (const wchar_t *)*((_QWORD *)v7 + 1);
    v25 = v23 + 1;
    v26 = *v7;
    v36 = *v7 >> 1;
  }
  else
  {
    v36 = v18;
    v25 = v22 + 2;
    v26 = 12;
  }
  v27 = 16LL * v25;
  v28 = 16LL * v23;
  v29 = v25 + 1;
  *(ULONGLONG *)((char *)&UserData.Ptr + v28) = (ULONGLONG)&v36;
  v30 = (const EVENT_DESCRIPTOR *)MITIGATION_AUDIT_PROHIBIT_NON_MICROSOFT_BINARIES;
  *(ULONG *)((char *)&UserData.Size + v28) = 2;
  *(ULONG *)((char *)&UserData.Reserved + v28) = 0;
  *(ULONGLONG *)((char *)&UserData.Ptr + v27) = (ULONGLONG)v8;
  *(ULONG *)((char *)&UserData.Size + v27) = v26;
  *(ULONG *)((char *)&UserData.Reserved + v27) = 0;
  if ( a1 != 1 )
  {
    v30 = &MITIGATION_ENFORCE_PROHIBIT_NON_MICROSOFT_BINARIES;
  }
  EtwWrite(EtwSecurityMitigationsRegHandle, v30, 0LL, v29, &UserData);
  v31 = (void *)*((_QWORD *)&v39 + 1);
  if ( (unsigned int)dword_140C066C0 > 5 && tlgKeywordOn((__int64)&dword_140C066C0, 0x400000000000LL) )
  {
    LODWORD(v37) = a1;
    v41[4] = &v37;
    v41[5] = 4LL;
    v41[6] = v42;
    v41[8] = v6[1];
    v42[0] = *(unsigned __int16 *)v6;
    v43 = v46;
    v46[0] = (unsigned __int16)v39;
    v40 = v38;
    v47 = &v40;
    v49 = v52;
    v51 = *((_QWORD *)v7 + 1);
    v52[0] = *v7;
    v32 = v67;
    v53 = &v32;
    v33 = v68;
    v55 = &v33;
    v41[7] = 2LL;
    v42[1] = 0;
    v44 = 2LL;
    v45 = v31;
    v46[1] = 0;
    v48 = 8LL;
    v50 = 2LL;
    v52[1] = 0;
    v54 = 1LL;
    v56 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C066C0, byte_140035E9D, 0LL, 0LL, 12, v41);
  }
  if ( v31 )
  {
    ExFreePoolWithTag(v31, 0);
  }
}
