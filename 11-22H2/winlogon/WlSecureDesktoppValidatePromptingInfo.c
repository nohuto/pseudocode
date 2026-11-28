/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo @ 0x1400A9B54
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo @ 0x1400AA308 (WlSecureDesktoppValidateRequestInfo.c)
 * Callees:
 *     CopyAdditionalInfoToRequest @ 0x140055DFC (CopyAdditionalInfoToRequest.c)
 *     CredpValidateAdditionalinfo @ 0x140055F08 (CredpValidateAdditionalinfo.c)
 *     Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage @ 0x140055F94 (Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     CredpValidateString @ 0x1400A8CEC (CredpValidateString.c)
 *     ULongAdd @ 0x1400A8D2C (ULongAdd.c)
 */

__int64 __fastcall WlSecureDesktoppValidatePromptingInfo(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  __int64 v6; // rcx
  ULONG v7; // r13d
  ULONG v8; // esi
  char v9; // r8
  char v10; // r8
  unsigned int v11; // edx
  char v12; // r8
  char v13; // r8
  char v14; // r8
  char v15; // r8
  unsigned int v16; // r11d
  char v17; // r8
  unsigned int v18; // edx
  char v19; // r8
  unsigned int v20; // edx
  char v21; // r8
  __int64 v22; // r8
  __int64 v23; // r8
  unsigned int v24; // r9d
  ULONG v25; // r12d
  __int64 v26; // rax
  ULONG v27; // r10d
  ULONG v28; // r9d
  ULONG v29; // r11d
  HRESULT v30; // ebx
  size_t v31; // rbx
  HANDLE ProcessHeap; // rax
  char *v33; // rax
  char *v34; // r14
  char *v35; // rsi
  unsigned int v36; // eax
  __int64 v37; // rbx
  unsigned int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // rbx
  _QWORD *v47; // rdx
  __int64 v48; // rbx
  _QWORD *v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // rbx
  __int64 v52; // rbx
  unsigned int v53; // eax
  unsigned int v54; // eax
  __int64 v55; // rbx
  _QWORD *v56; // rdx
  unsigned __int64 v57; // rcx
  _QWORD *v58; // rax
  _DWORD *v59; // rcx
  ULONG ulAddend; // [rsp+20h] [rbp-58h] BYREF
  ULONG v62; // [rsp+24h] [rbp-54h] BYREF
  ULONG v63; // [rsp+28h] [rbp-50h] BYREF
  ULONG v64; // [rsp+2Ch] [rbp-4Ch] BYREF
  ULONG v65; // [rsp+30h] [rbp-48h] BYREF
  ULONG v66; // [rsp+34h] [rbp-44h] BYREF
  ULONG v67; // [rsp+38h] [rbp-40h] BYREF
  size_t Size; // [rsp+3Ch] [rbp-3Ch] BYREF
  size_t v69; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v70; // [rsp+4Ch] [rbp-2Ch]
  unsigned int v71; // [rsp+50h] [rbp-28h]
  unsigned int v72; // [rsp+54h] [rbp-24h]
  __int64 v73; // [rsp+58h] [rbp-20h]
  __int64 v74; // [rsp+60h] [rbp-18h]
  size_t v75; // [rsp+68h] [rbp-10h]
  char *pulResult; // [rsp+C0h] [rbp+48h] BYREF
  _QWORD *v77; // [rsp+C8h] [rbp+50h]
  _QWORD *v78; // [rsp+D0h] [rbp+58h]
  _DWORD *v79; // [rsp+D8h] [rbp+60h]

  v79 = a4;
  v78 = a3;
  v77 = a2;
  v4 = 0;
  v6 = *(_QWORD *)(a1 + 120);
  Size = 0LL;
  ulAddend = 0;
  v7 = 0;
  v62 = 0;
  v8 = 0;
  v63 = 0;
  v64 = 0;
  v69 = 0LL;
  LODWORD(pulResult) = 0;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  if ( !CredpValidateString(v6, 0x80u, 1, (_DWORD *)&Size + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v9, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v10, &ulAddend)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v11, v12, &v62)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v13, &v63)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v14, &v64)
    || !CredpValidateString(*(_QWORD *)(a1 + 192), v16, v15, &v69)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v17, &v65)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v18, v19, &v66)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v20, v21, &v67) )
  {
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage() )
  {
    if ( !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 208), &pulResult, v22)
      || !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 216), (_DWORD *)&v69 + 1, v23) )
    {
      return (unsigned int)-1073741811;
    }
    v7 = (unsigned int)pulResult;
    v8 = HIDWORD(v69);
  }
  v24 = 0;
  if ( *(_QWORD *)(a1 + 232) )
    v24 = *(_DWORD *)(a1 + 240);
  v25 = 0;
  v70 = v24;
  if ( *(_QWORD *)(a1 + 152) )
    v25 = *(_DWORD *)(a1 + 160);
  v26 = -*(_QWORD *)(a1 + 168);
  v73 = *(_QWORD *)(a1 + 168);
  v74 = *(_QWORD *)(a1 + 200);
  v71 = v26 != 0 ? 0x10 : 0;
  LODWORD(pulResult) = HIDWORD(Size) + 392 + Size;
  v72 = v74 != 0 ? 0x10 : 0;
  if ( ULongAdd((ULONG)pulResult, ulAddend, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v62, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v25, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v27, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v63, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v64, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v65, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v66, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v67, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v28, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v29, (ULONG *)&pulResult) < 0 )
  {
    return (unsigned int)-1073741811;
  }
  v30 = ULongAdd((ULONG)pulResult, *(_DWORD *)(a1 + 88), (ULONG *)&pulResult);
  if ( (unsigned int)Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage() )
  {
    if ( v30 < 0 || ULongAdd((ULONG)pulResult, v7, (ULONG *)&pulResult) < 0 )
      return (unsigned int)-1073741811;
    v30 = ULongAdd((ULONG)pulResult, v8, (ULONG *)&pulResult);
  }
  if ( v30 < 0 )
    return (unsigned int)-1073741811;
  v31 = ((_DWORD)pulResult + 7) & 0xFFFFFFF8;
  v75 = v31;
  ProcessHeap = GetProcessHeap();
  v33 = (char *)HeapAlloc(ProcessHeap, 0, (unsigned int)v31);
  v34 = v33;
  if ( v33 )
  {
    memset_0(v33, 0, v31);
    v35 = v34 + 352;
    *(_DWORD *)v34 = *(_DWORD *)a1;
    *((_DWORD *)v34 + 56) = *(_DWORD *)(a1 + 224);
    *((_DWORD *)v34 + 57) = *(_DWORD *)(a1 + 228);
    *((_DWORD *)v34 + 60) = v70;
    *((_DWORD *)v34 + 61) = *(_DWORD *)(a1 + 244);
    *((_DWORD *)v34 + 62) = *(_DWORD *)(a1 + 248);
    *((_DWORD *)v34 + 2) = *(_DWORD *)(a1 + 8);
    *((_QWORD *)v34 + 2) = *(_QWORD *)(a1 + 16);
    *((_QWORD *)v34 + 7) = *(_QWORD *)(a1 + 56);
    *((_DWORD *)v34 + 26) = *(_DWORD *)(a1 + 104);
    *((_DWORD *)v34 + 32) = *(_DWORD *)(a1 + 128);
    *((_DWORD *)v34 + 40) = *(_DWORD *)(a1 + 160);
    *((_DWORD *)v34 + 32) = *(_DWORD *)(a1 + 128);
    v36 = Size;
    if ( (_DWORD)Size )
    {
      *((_QWORD *)v34 + 14) = v35;
      v37 = v36;
      memcpy_0(v34 + 352, *(const void **)(a1 + 112), v36);
      v35 += v37;
    }
    else
    {
      *((_QWORD *)v34 + 14) = 0LL;
    }
    v38 = HIDWORD(Size);
    if ( HIDWORD(Size) )
    {
      *((_QWORD *)v34 + 15) = v35;
      v39 = v38;
      memcpy_0(v35, *(const void **)(a1 + 120), v38);
      v35 += v39;
    }
    else
    {
      *((_QWORD *)v34 + 15) = 0LL;
    }
    if ( ulAddend )
    {
      v40 = ulAddend;
      *((_QWORD *)v34 + 17) = v35;
      memcpy_0(v35, *(const void **)(a1 + 136), (unsigned int)v40);
      v35 += v40;
    }
    else
    {
      *((_QWORD *)v34 + 17) = 0LL;
    }
    if ( v62 )
    {
      v41 = v62;
      *((_QWORD *)v34 + 18) = v35;
      memcpy_0(v35, *(const void **)(a1 + 144), (unsigned int)v41);
      v35 += v41;
    }
    else
    {
      *((_QWORD *)v34 + 18) = 0LL;
    }
    if ( v25 )
    {
      *((_QWORD *)v34 + 19) = v35;
      memcpy_0(v35, *(const void **)(a1 + 152), v25);
      v35 += v25;
    }
    else
    {
      *((_QWORD *)v34 + 19) = 0LL;
    }
    if ( v73 )
    {
      v42 = v71;
      *((_QWORD *)v34 + 21) = v35;
      memcpy_0(v35, *(const void **)(a1 + 168), (unsigned int)v42);
      v35 += v42;
    }
    else
    {
      *((_QWORD *)v34 + 21) = 0LL;
    }
    if ( v63 )
    {
      v43 = v63;
      *((_QWORD *)v34 + 22) = v35;
      memcpy_0(v35, *(const void **)(a1 + 176), (unsigned int)v43);
      v35 += v43;
    }
    else
    {
      *((_QWORD *)v34 + 22) = 0LL;
    }
    if ( v64 )
    {
      v44 = v64;
      *((_QWORD *)v34 + 23) = v35;
      memcpy_0(v35, *(const void **)(a1 + 184), (unsigned int)v44);
      v35 += v44;
    }
    else
    {
      *((_QWORD *)v34 + 23) = 0LL;
    }
    if ( (_DWORD)v69 )
    {
      v45 = (unsigned int)v69;
      *((_QWORD *)v34 + 24) = v35;
      memcpy_0(v35, *(const void **)(a1 + 192), (unsigned int)v45);
      v35 += v45;
    }
    else
    {
      *((_QWORD *)v34 + 24) = 0LL;
    }
    if ( v74 )
    {
      v46 = v72;
      *((_QWORD *)v34 + 25) = v35;
      memcpy_0(v35, *(const void **)(a1 + 200), (unsigned int)v46);
      v35 += v46;
    }
    else
    {
      *((_QWORD *)v34 + 25) = 0LL;
    }
    if ( (unsigned int)Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage() )
    {
      if ( v7 )
      {
        v47 = *(_QWORD **)(a1 + 208);
        pulResult = v35;
        CopyAdditionalInfoToRequest((__int64)v35, v47, (__int64)&pulResult);
        v35 += v7;
        *((_QWORD *)v34 + 26) = pulResult;
      }
      else
      {
        *((_QWORD *)v34 + 26) = 0LL;
      }
      v48 = HIDWORD(v69);
      if ( HIDWORD(v69) )
      {
        v49 = *(_QWORD **)(a1 + 216);
        pulResult = v35;
        CopyAdditionalInfoToRequest((__int64)v35, v49, (__int64)&pulResult);
        v35 += v48;
        *((_QWORD *)v34 + 27) = pulResult;
      }
      else
      {
        *((_QWORD *)v34 + 27) = 0LL;
      }
    }
    if ( v65 )
    {
      v50 = v65;
      *((_QWORD *)v34 + 3) = v35;
      memcpy_0(v35, *(const void **)(a1 + 24), (unsigned int)v50);
      v35 += v50;
    }
    else
    {
      *((_QWORD *)v34 + 3) = 0LL;
    }
    if ( v66 )
    {
      v51 = v66;
      *((_QWORD *)v34 + 4) = v35;
      memcpy_0(v35, *(const void **)(a1 + 32), (unsigned int)v51);
      v35 += v51;
    }
    else
    {
      *((_QWORD *)v34 + 4) = 0LL;
    }
    if ( v67 )
    {
      v52 = v67;
      *((_QWORD *)v34 + 5) = v35;
      memcpy_0(v35, *(const void **)(a1 + 40), (unsigned int)v52);
      v35 += v52;
    }
    else
    {
      *((_QWORD *)v34 + 5) = 0LL;
    }
    v53 = *(_DWORD *)(a1 + 88);
    if ( v53 && *(_QWORD *)(a1 + 96) )
    {
      *((_DWORD *)v34 + 22) = v53;
      *((_QWORD *)v34 + 12) = v35;
      memcpy_0(v35, *(const void **)(a1 + 96), v53);
      v35 += *((unsigned int *)v34 + 22);
    }
    else
    {
      *((_DWORD *)v34 + 22) = 0;
      *((_QWORD *)v34 + 12) = 0LL;
    }
    v54 = v70;
    if ( v70 )
    {
      *((_QWORD *)v34 + 29) = v35;
      v55 = v54;
      memcpy_0(v35, *(const void **)(a1 + 232), v54);
      v35 += v55;
    }
    else
    {
      *((_QWORD *)v34 + 29) = 0LL;
    }
    v56 = v77;
    v57 = (unsigned __int64)(v35 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_OWORD *)v57 = 0LL;
    *(_OWORD *)(v57 + 16) = 0LL;
    *(_QWORD *)(v57 + 32) = 0LL;
    *(_QWORD *)v57 = *v56;
    *(_QWORD *)(v57 + 8) = v56[1];
    *(_QWORD *)(v57 + 16) = v56[2];
    *(_QWORD *)(v57 + 24) = v56[3];
    *(_QWORD *)(v57 + 32) = v56[4];
    v58 = v78;
    *((_QWORD *)v34 + 42) = v57;
    v59 = v79;
    *v58 = v34;
    *v59 = v75;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v4;
}
