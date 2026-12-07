/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo
 * Callees:
 *     CopyAdditionalInfoToRequest
 *     CredpValidateAdditionalinfo
 *     CredpValidateString
 *     Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage
 *     memcpy_0
 *     memset_0
 *     ULongAdd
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
  unsigned int v22; // r9d
  ULONG v23; // r12d
  __int64 v24; // rax
  ULONG v25; // r10d
  ULONG v26; // r9d
  ULONG v27; // r11d
  HRESULT v28; // ebx
  size_t v29; // rbx
  HANDLE ProcessHeap; // rax
  char *v31; // rax
  char *v32; // r14
  char *v33; // rsi
  unsigned int v34; // eax
  __int64 v35; // rbx
  unsigned int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // rbx
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rbx
  __int64 v49; // rbx
  __int64 v50; // rbx
  unsigned int v51; // eax
  unsigned int v52; // eax
  __int64 v53; // rbx
  _QWORD *v54; // rdx
  unsigned __int64 v55; // rcx
  _QWORD *v56; // rax
  _DWORD *v57; // rcx
  ULONG ulAddend; // [rsp+20h] [rbp-58h] BYREF
  ULONG v60; // [rsp+24h] [rbp-54h] BYREF
  ULONG v61; // [rsp+28h] [rbp-50h] BYREF
  ULONG v62; // [rsp+2Ch] [rbp-4Ch] BYREF
  ULONG v63; // [rsp+30h] [rbp-48h] BYREF
  ULONG v64; // [rsp+34h] [rbp-44h] BYREF
  ULONG v65; // [rsp+38h] [rbp-40h] BYREF
  size_t Size; // [rsp+3Ch] [rbp-3Ch] BYREF
  size_t v67; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v68; // [rsp+4Ch] [rbp-2Ch]
  unsigned int v69; // [rsp+50h] [rbp-28h]
  unsigned int v70; // [rsp+54h] [rbp-24h]
  __int64 v71; // [rsp+58h] [rbp-20h]
  __int64 v72; // [rsp+60h] [rbp-18h]
  size_t v73; // [rsp+68h] [rbp-10h]
  char *pulResult; // [rsp+C0h] [rbp+48h] BYREF
  _QWORD *v75; // [rsp+C8h] [rbp+50h]
  _QWORD *v76; // [rsp+D0h] [rbp+58h]
  _DWORD *v77; // [rsp+D8h] [rbp+60h]

  v77 = a4;
  v76 = a3;
  v75 = a2;
  v4 = 0;
  v6 = *(_QWORD *)(a1 + 120);
  Size = 0LL;
  ulAddend = 0;
  v7 = 0;
  v60 = 0;
  v8 = 0;
  v61 = 0;
  v62 = 0;
  v67 = 0LL;
  LODWORD(pulResult) = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  if ( !CredpValidateString(v6, 0x80u, 1, (_DWORD *)&Size + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v9, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v10, &ulAddend)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v11, v12, &v60)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v13, &v61)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v14, &v62)
    || !CredpValidateString(*(_QWORD *)(a1 + 192), v16, v15, &v67)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v17, &v63)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v18, v19, &v64)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v20, v21, &v65) )
  {
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage() )
  {
    if ( !CredpValidateAdditionalinfo(*(_QWORD *)(a1 + 208), &pulResult)
      || !CredpValidateAdditionalinfo(*(_QWORD *)(a1 + 216), (_DWORD *)&v67 + 1) )
    {
      return (unsigned int)-1073741811;
    }
    v7 = (unsigned int)pulResult;
    v8 = HIDWORD(v67);
  }
  v22 = 0;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v22 = *(_DWORD *)(a1 + 240);
  }
  v23 = 0;
  v68 = v22;
  if ( *(_QWORD *)(a1 + 152) )
  {
    v23 = *(_DWORD *)(a1 + 160);
  }
  v24 = -*(_QWORD *)(a1 + 168);
  v71 = *(_QWORD *)(a1 + 168);
  v72 = *(_QWORD *)(a1 + 200);
  v69 = v24 != 0 ? 0x10 : 0;
  LODWORD(pulResult) = HIDWORD(Size) + 392 + Size;
  v70 = v72 != 0 ? 0x10 : 0;
  if ( ULongAdd((ULONG)pulResult, ulAddend, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v60, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v23, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v25, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v61, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v62, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v63, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v64, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v65, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v26, (ULONG *)&pulResult) < 0
    || ULongAdd((ULONG)pulResult, v27, (ULONG *)&pulResult) < 0 )
  {
    return (unsigned int)-1073741811;
  }
  v28 = ULongAdd((ULONG)pulResult, *(_DWORD *)(a1 + 88), (ULONG *)&pulResult);
  if ( (unsigned int)Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage() )
  {
    if ( v28 < 0 || ULongAdd((ULONG)pulResult, v7, (ULONG *)&pulResult) < 0 )
    {
      return (unsigned int)-1073741811;
    }
    v28 = ULongAdd((ULONG)pulResult, v8, (ULONG *)&pulResult);
  }
  if ( v28 < 0 )
  {
    return (unsigned int)-1073741811;
  }
  v29 = ((_DWORD)pulResult + 7) & 0xFFFFFFF8;
  v73 = v29;
  ProcessHeap = GetProcessHeap();
  v31 = (char *)HeapAlloc(ProcessHeap, 0, (unsigned int)v29);
  v32 = v31;
  if ( v31 )
  {
    memset_0(v31, 0, v29);
    v33 = v32 + 352;
    *(_DWORD *)v32 = *(_DWORD *)a1;
    *((_DWORD *)v32 + 56) = *(_DWORD *)(a1 + 224);
    *((_DWORD *)v32 + 57) = *(_DWORD *)(a1 + 228);
    *((_DWORD *)v32 + 60) = v68;
    *((_DWORD *)v32 + 61) = *(_DWORD *)(a1 + 244);
    *((_DWORD *)v32 + 62) = *(_DWORD *)(a1 + 248);
    *((_DWORD *)v32 + 2) = *(_DWORD *)(a1 + 8);
    *((_QWORD *)v32 + 2) = *(_QWORD *)(a1 + 16);
    *((_QWORD *)v32 + 7) = *(_QWORD *)(a1 + 56);
    *((_DWORD *)v32 + 26) = *(_DWORD *)(a1 + 104);
    *((_DWORD *)v32 + 32) = *(_DWORD *)(a1 + 128);
    *((_DWORD *)v32 + 40) = *(_DWORD *)(a1 + 160);
    *((_DWORD *)v32 + 32) = *(_DWORD *)(a1 + 128);
    v34 = Size;
    if ( (_DWORD)Size )
    {
      *((_QWORD *)v32 + 14) = v33;
      v35 = v34;
      memcpy_0(v32 + 352, *(const void **)(a1 + 112), v34);
      v33 += v35;
    }
    else
    {
      *((_QWORD *)v32 + 14) = 0LL;
    }
    v36 = HIDWORD(Size);
    if ( HIDWORD(Size) )
    {
      *((_QWORD *)v32 + 15) = v33;
      v37 = v36;
      memcpy_0(v33, *(const void **)(a1 + 120), v36);
      v33 += v37;
    }
    else
    {
      *((_QWORD *)v32 + 15) = 0LL;
    }
    if ( ulAddend )
    {
      v38 = ulAddend;
      *((_QWORD *)v32 + 17) = v33;
      memcpy_0(v33, *(const void **)(a1 + 136), (unsigned int)v38);
      v33 += v38;
    }
    else
    {
      *((_QWORD *)v32 + 17) = 0LL;
    }
    if ( v60 )
    {
      v39 = v60;
      *((_QWORD *)v32 + 18) = v33;
      memcpy_0(v33, *(const void **)(a1 + 144), (unsigned int)v39);
      v33 += v39;
    }
    else
    {
      *((_QWORD *)v32 + 18) = 0LL;
    }
    if ( v23 )
    {
      *((_QWORD *)v32 + 19) = v33;
      memcpy_0(v33, *(const void **)(a1 + 152), v23);
      v33 += v23;
    }
    else
    {
      *((_QWORD *)v32 + 19) = 0LL;
    }
    if ( v71 )
    {
      v40 = v69;
      *((_QWORD *)v32 + 21) = v33;
      memcpy_0(v33, *(const void **)(a1 + 168), (unsigned int)v40);
      v33 += v40;
    }
    else
    {
      *((_QWORD *)v32 + 21) = 0LL;
    }
    if ( v61 )
    {
      v41 = v61;
      *((_QWORD *)v32 + 22) = v33;
      memcpy_0(v33, *(const void **)(a1 + 176), (unsigned int)v41);
      v33 += v41;
    }
    else
    {
      *((_QWORD *)v32 + 22) = 0LL;
    }
    if ( v62 )
    {
      v42 = v62;
      *((_QWORD *)v32 + 23) = v33;
      memcpy_0(v33, *(const void **)(a1 + 184), (unsigned int)v42);
      v33 += v42;
    }
    else
    {
      *((_QWORD *)v32 + 23) = 0LL;
    }
    if ( (_DWORD)v67 )
    {
      v43 = (unsigned int)v67;
      *((_QWORD *)v32 + 24) = v33;
      memcpy_0(v33, *(const void **)(a1 + 192), (unsigned int)v43);
      v33 += v43;
    }
    else
    {
      *((_QWORD *)v32 + 24) = 0LL;
    }
    if ( v72 )
    {
      v44 = v70;
      *((_QWORD *)v32 + 25) = v33;
      memcpy_0(v33, *(const void **)(a1 + 200), (unsigned int)v44);
      v33 += v44;
    }
    else
    {
      *((_QWORD *)v32 + 25) = 0LL;
    }
    if ( (unsigned int)Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage() )
    {
      if ( v7 )
      {
        v45 = *(_QWORD *)(a1 + 208);
        pulResult = v33;
        CopyAdditionalInfoToRequest((__int64)v33, v45, (__int64)&pulResult);
        v33 += v7;
        *((_QWORD *)v32 + 26) = pulResult;
      }
      else
      {
        *((_QWORD *)v32 + 26) = 0LL;
      }
      v46 = HIDWORD(v67);
      if ( HIDWORD(v67) )
      {
        v47 = *(_QWORD *)(a1 + 216);
        pulResult = v33;
        CopyAdditionalInfoToRequest((__int64)v33, v47, (__int64)&pulResult);
        v33 += v46;
        *((_QWORD *)v32 + 27) = pulResult;
      }
      else
      {
        *((_QWORD *)v32 + 27) = 0LL;
      }
    }
    if ( v63 )
    {
      v48 = v63;
      *((_QWORD *)v32 + 3) = v33;
      memcpy_0(v33, *(const void **)(a1 + 24), (unsigned int)v48);
      v33 += v48;
    }
    else
    {
      *((_QWORD *)v32 + 3) = 0LL;
    }
    if ( v64 )
    {
      v49 = v64;
      *((_QWORD *)v32 + 4) = v33;
      memcpy_0(v33, *(const void **)(a1 + 32), (unsigned int)v49);
      v33 += v49;
    }
    else
    {
      *((_QWORD *)v32 + 4) = 0LL;
    }
    if ( v65 )
    {
      v50 = v65;
      *((_QWORD *)v32 + 5) = v33;
      memcpy_0(v33, *(const void **)(a1 + 40), (unsigned int)v50);
      v33 += v50;
    }
    else
    {
      *((_QWORD *)v32 + 5) = 0LL;
    }
    v51 = *(_DWORD *)(a1 + 88);
    if ( v51 && *(_QWORD *)(a1 + 96) )
    {
      *((_DWORD *)v32 + 22) = v51;
      *((_QWORD *)v32 + 12) = v33;
      memcpy_0(v33, *(const void **)(a1 + 96), v51);
      v33 += *((unsigned int *)v32 + 22);
    }
    else
    {
      *((_DWORD *)v32 + 22) = 0;
      *((_QWORD *)v32 + 12) = 0LL;
    }
    v52 = v68;
    if ( v68 )
    {
      *((_QWORD *)v32 + 29) = v33;
      v53 = v52;
      memcpy_0(v33, *(const void **)(a1 + 232), v52);
      v33 += v53;
    }
    else
    {
      *((_QWORD *)v32 + 29) = 0LL;
    }
    v54 = v75;
    v55 = (unsigned __int64)(v33 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_OWORD *)v55 = 0LL;
    *(_OWORD *)(v55 + 16) = 0LL;
    *(_QWORD *)(v55 + 32) = 0LL;
    *(_QWORD *)v55 = *v54;
    *(_QWORD *)(v55 + 8) = v54[1];
    *(_QWORD *)(v55 + 16) = v54[2];
    *(_QWORD *)(v55 + 24) = v54[3];
    *(_QWORD *)(v55 + 32) = v54[4];
    v56 = v76;
    *((_QWORD *)v32 + 42) = v55;
    v57 = v77;
    *v56 = v32;
    *v57 = v73;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v4;
}
