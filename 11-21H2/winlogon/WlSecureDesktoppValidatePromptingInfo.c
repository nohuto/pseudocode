/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo @ 0x14009354C
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo @ 0x140093B8C (WlSecureDesktoppValidateRequestInfo.c)
 * Callees:
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     CredpValidateString @ 0x14009270C (CredpValidateString.c)
 */

__int64 __fastcall WlSecureDesktoppValidatePromptingInfo(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v7; // rcx
  char v8; // r8
  char v9; // r8
  unsigned int v10; // edx
  char v11; // r8
  char v12; // r8
  char v13; // r8
  char v14; // r8
  unsigned int v15; // r11d
  char v16; // r8
  unsigned int v17; // edx
  char v18; // r8
  unsigned int v19; // edx
  char v20; // r8
  unsigned int v21; // esi
  unsigned int v22; // r12d
  __int64 v23; // rax
  int v24; // edx
  int v25; // r8d
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // eax
  unsigned int v34; // ecx
  unsigned int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // edx
  size_t v38; // rbx
  HANDLE ProcessHeap; // rax
  char *v40; // rax
  char *v41; // r14
  char *v42; // rsi
  unsigned int v43; // eax
  __int64 v44; // rbx
  unsigned int v45; // eax
  __int64 v46; // rbx
  unsigned int v47; // eax
  __int64 v48; // rbx
  unsigned int v49; // eax
  __int64 v50; // rbx
  __int64 v51; // rbx
  unsigned int v52; // eax
  __int64 v53; // rbx
  unsigned int v54; // eax
  __int64 v55; // rbx
  __int64 v56; // rbx
  __int64 v57; // rbx
  unsigned int v58; // eax
  __int64 v59; // rbx
  unsigned int v60; // eax
  __int64 v61; // rbx
  unsigned int v62; // eax
  __int64 v63; // rbx
  unsigned int v64; // eax
  unsigned int v65; // eax
  __int64 v66; // rbx
  unsigned __int64 v67; // rcx
  _QWORD *v68; // rax
  unsigned int *v69; // rcx
  size_t v71; // [rsp+20h] [rbp-50h] BYREF
  size_t v72; // [rsp+28h] [rbp-48h] BYREF
  size_t v73; // [rsp+30h] [rbp-40h] BYREF
  size_t v74; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v75; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v76; // [rsp+44h] [rbp-2Ch]
  unsigned int v77; // [rsp+48h] [rbp-28h]
  unsigned int v78; // [rsp+4Ch] [rbp-24h]
  unsigned int v79; // [rsp+50h] [rbp-20h]
  __int64 v80; // [rsp+58h] [rbp-18h]
  __int64 v81; // [rsp+60h] [rbp-10h]
  size_t Size; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v83; // [rsp+C0h] [rbp+50h]
  unsigned int *v84; // [rsp+C8h] [rbp+58h]

  v84 = a4;
  v83 = a3;
  v4 = 0;
  v71 = 0LL;
  LODWORD(Size) = 0;
  v7 = *(_QWORD *)(a1 + 120);
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0;
  if ( !CredpValidateString(v7, 0x80u, 1, &v71)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v8, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v9, (_DWORD *)&v71 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v10, v11, &v72)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v12, (_DWORD *)&v72 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v13, &v73)
    || !CredpValidateString(*(_QWORD *)(a1 + 192), v15, v14, (_DWORD *)&v73 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v16, &v74)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v17, v18, (_DWORD *)&v74 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v19, v20, &v75) )
  {
    return (unsigned int)-1073741811;
  }
  v21 = 0;
  if ( *(_QWORD *)(a1 + 216) )
    v21 = *(_DWORD *)(a1 + 224);
  v22 = 0;
  v76 = v21;
  if ( *(_QWORD *)(a1 + 152) )
    v22 = *(_DWORD *)(a1 + 160);
  v23 = -*(_QWORD *)(a1 + 168);
  v80 = *(_QWORD *)(a1 + 168);
  v81 = *(_QWORD *)(a1 + 200);
  v24 = v23 != 0 ? 0x10 : 0;
  v77 = v24;
  LODWORD(v23) = Size + 376 + v71;
  v25 = v81 != 0 ? 0x10 : 0;
  v26 = v23 + HIDWORD(v71);
  v78 = v25;
  if ( (int)v23 + HIDWORD(v71) < (unsigned int)v23 )
    return (unsigned int)-1073741811;
  v27 = v26 + v72;
  if ( v26 + (unsigned int)v72 < v26 )
    return (unsigned int)-1073741811;
  v28 = v27 + v22;
  if ( v27 + v22 < v27 )
    return (unsigned int)-1073741811;
  v29 = v24 + v28;
  if ( v24 + v28 < v28 )
    return (unsigned int)-1073741811;
  v30 = v29 + HIDWORD(v72);
  if ( v29 + HIDWORD(v72) < v29 )
    return (unsigned int)-1073741811;
  v31 = v30 + v73;
  if ( v30 + (unsigned int)v73 >= v30
    && (v32 = v31 + v74, v31 + (unsigned int)v74 >= v31)
    && (v33 = v32 + HIDWORD(v74), v32 + HIDWORD(v74) >= v32)
    && (v34 = v33 + v75, v33 + v75 >= v33)
    && (v35 = v34 + v21, v34 + v21 >= v34)
    && (v36 = v25 + v35, v25 + v35 >= v35)
    && (v37 = v36 + *(_DWORD *)(a1 + 88), v37 >= v36) )
  {
    v79 = (v37 + 7) & 0xFFFFFFF8;
    v38 = v79;
    ProcessHeap = GetProcessHeap();
    v40 = (char *)HeapAlloc(ProcessHeap, 0, (unsigned int)v38);
    v41 = v40;
    if ( v40 )
    {
      memset_0(v40, 0, v38);
      *(_DWORD *)v41 = *(_DWORD *)a1;
      *((_DWORD *)v41 + 52) = *(_DWORD *)(a1 + 208);
      *((_DWORD *)v41 + 53) = *(_DWORD *)(a1 + 212);
      *((_DWORD *)v41 + 56) = v21;
      v42 = v41 + 336;
      *((_DWORD *)v41 + 57) = *(_DWORD *)(a1 + 228);
      *((_DWORD *)v41 + 58) = *(_DWORD *)(a1 + 232);
      *((_DWORD *)v41 + 2) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v41 + 2) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v41 + 7) = *(_QWORD *)(a1 + 56);
      *((_DWORD *)v41 + 26) = *(_DWORD *)(a1 + 104);
      *((_DWORD *)v41 + 32) = *(_DWORD *)(a1 + 128);
      *((_DWORD *)v41 + 40) = *(_DWORD *)(a1 + 160);
      *((_DWORD *)v41 + 32) = *(_DWORD *)(a1 + 128);
      v43 = Size;
      if ( (_DWORD)Size )
      {
        *((_QWORD *)v41 + 14) = v42;
        v44 = v43;
        memcpy_0(v41 + 336, *(const void **)(a1 + 112), v43);
        v42 += v44;
      }
      else
      {
        *((_QWORD *)v41 + 14) = 0LL;
      }
      v45 = v71;
      if ( (_DWORD)v71 )
      {
        *((_QWORD *)v41 + 15) = v42;
        v46 = v45;
        memcpy_0(v42, *(const void **)(a1 + 120), v45);
        v42 += v46;
      }
      else
      {
        *((_QWORD *)v41 + 15) = 0LL;
      }
      v47 = HIDWORD(v71);
      if ( HIDWORD(v71) )
      {
        *((_QWORD *)v41 + 17) = v42;
        v48 = v47;
        memcpy_0(v42, *(const void **)(a1 + 136), v47);
        v42 += v48;
      }
      else
      {
        *((_QWORD *)v41 + 17) = 0LL;
      }
      v49 = v72;
      if ( (_DWORD)v72 )
      {
        *((_QWORD *)v41 + 18) = v42;
        v50 = v49;
        memcpy_0(v42, *(const void **)(a1 + 144), v49);
        v42 += v50;
      }
      else
      {
        *((_QWORD *)v41 + 18) = 0LL;
      }
      if ( v22 )
      {
        *((_QWORD *)v41 + 19) = v42;
        memcpy_0(v42, *(const void **)(a1 + 152), v22);
        v42 += v22;
      }
      else
      {
        *((_QWORD *)v41 + 19) = 0LL;
      }
      if ( v80 )
      {
        v51 = v77;
        *((_QWORD *)v41 + 21) = v42;
        memcpy_0(v42, *(const void **)(a1 + 168), (unsigned int)v51);
        v42 += v51;
      }
      else
      {
        *((_QWORD *)v41 + 21) = 0LL;
      }
      v52 = HIDWORD(v72);
      if ( HIDWORD(v72) )
      {
        *((_QWORD *)v41 + 22) = v42;
        v53 = v52;
        memcpy_0(v42, *(const void **)(a1 + 176), v52);
        v42 += v53;
      }
      else
      {
        *((_QWORD *)v41 + 22) = 0LL;
      }
      v54 = v73;
      if ( (_DWORD)v73 )
      {
        *((_QWORD *)v41 + 23) = v42;
        v55 = v54;
        memcpy_0(v42, *(const void **)(a1 + 184), v54);
        v42 += v55;
      }
      else
      {
        *((_QWORD *)v41 + 23) = 0LL;
      }
      if ( HIDWORD(v73) )
      {
        v56 = HIDWORD(v73);
        *((_QWORD *)v41 + 24) = v42;
        memcpy_0(v42, *(const void **)(a1 + 192), (unsigned int)v56);
        v42 += v56;
      }
      else
      {
        *((_QWORD *)v41 + 24) = 0LL;
      }
      if ( v81 )
      {
        v57 = v78;
        *((_QWORD *)v41 + 25) = v42;
        memcpy_0(v42, *(const void **)(a1 + 200), (unsigned int)v57);
        v42 += v57;
      }
      else
      {
        *((_QWORD *)v41 + 25) = 0LL;
      }
      v58 = v74;
      if ( (_DWORD)v74 )
      {
        *((_QWORD *)v41 + 3) = v42;
        v59 = v58;
        memcpy_0(v42, *(const void **)(a1 + 24), v58);
        v42 += v59;
      }
      else
      {
        *((_QWORD *)v41 + 3) = 0LL;
      }
      v60 = HIDWORD(v74);
      if ( HIDWORD(v74) )
      {
        *((_QWORD *)v41 + 4) = v42;
        v61 = v60;
        memcpy_0(v42, *(const void **)(a1 + 32), v60);
        v42 += v61;
      }
      else
      {
        *((_QWORD *)v41 + 4) = 0LL;
      }
      v62 = v75;
      if ( v75 )
      {
        *((_QWORD *)v41 + 5) = v42;
        v63 = v62;
        memcpy_0(v42, *(const void **)(a1 + 40), v62);
        v42 += v63;
      }
      else
      {
        *((_QWORD *)v41 + 5) = 0LL;
      }
      v64 = *(_DWORD *)(a1 + 88);
      if ( v64 && *(_QWORD *)(a1 + 96) )
      {
        *((_DWORD *)v41 + 22) = v64;
        *((_QWORD *)v41 + 12) = v42;
        memcpy_0(v42, *(const void **)(a1 + 96), v64);
        v42 += *((unsigned int *)v41 + 22);
      }
      else
      {
        *((_DWORD *)v41 + 22) = 0;
        *((_QWORD *)v41 + 12) = 0LL;
      }
      v65 = v76;
      if ( v76 )
      {
        *((_QWORD *)v41 + 27) = v42;
        v66 = v65;
        memcpy_0(v42, *(const void **)(a1 + 216), v65);
        v42 += v66;
      }
      else
      {
        *((_QWORD *)v41 + 27) = 0LL;
      }
      v67 = (unsigned __int64)(v42 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      *(_OWORD *)v67 = 0LL;
      *(_OWORD *)(v67 + 16) = 0LL;
      *(_QWORD *)(v67 + 32) = 0LL;
      *(_QWORD *)v67 = *a2;
      *(_QWORD *)(v67 + 8) = a2[1];
      *(_QWORD *)(v67 + 16) = a2[2];
      *(_QWORD *)(v67 + 24) = a2[3];
      *(_QWORD *)(v67 + 32) = a2[4];
      v68 = v83;
      *((_QWORD *)v41 + 40) = v67;
      v69 = v84;
      *v68 = v41;
      *v69 = v79;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
