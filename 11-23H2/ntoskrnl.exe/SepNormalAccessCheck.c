/*
 * XREFs of SepNormalAccessCheck
 * Callers:
 *     SepAccessCheck
 * Callees:
 *     AuthzBasepAddAccessTypeList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepObjectInTypeList
 *     Feature_2013413688__private_IsEnabledDeviceUsage
 *     RtlLengthSid
 *     SepIsCapabilitySid
 *     SepIsPackageSid
 *     SepMatchCapability
 *     SepMatchPackage
 *     SepSidInToken
 */

__int64 __fastcall SepNormalAccessCheck(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **a6,
        unsigned __int8 *a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        char a11,
        char a12,
        _DWORD *a13)
{
  __int64 v13; // rsi
  int v15; // edi
  unsigned int v16; // r12d
  int v17; // edx
  _DWORD *v19; // r14
  __int64 result; // rax
  _DWORD *v21; // rax
  __int64 v22; // rcx
  _DWORD *v23; // r15
  char v24; // r13
  char *v25; // rbx
  char v26; // al
  int v27; // eax
  unsigned int v28; // ecx
  _DWORD *v29; // rdi
  int v30; // eax
  unsigned int v31; // r8d
  ULONG v32; // eax
  int v33; // eax
  unsigned int v34; // edi
  _QWORD *v35; // rax
  void *v36; // r9
  __int64 v37; // r8
  __int64 v38; // r10
  __int64 v39; // r11
  int v40; // eax
  unsigned __int8 *v41; // r8
  int v42; // eax
  ULONG v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  unsigned int v46; // edi
  void **v47; // r11
  _QWORD *v48; // rax
  void *v49; // r9
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r10
  bool v53; // zf
  unsigned int v54; // edi
  _QWORD *v55; // rax
  void *v56; // r9
  __int64 v57; // r8
  __int64 v58; // r10
  __int64 v59; // r11
  int v60; // eax
  int v61; // eax
  unsigned int v62; // edi
  void **v63; // rsi
  _QWORD *v64; // rax
  void *v65; // r9
  __int64 v66; // r8
  __int64 v67; // r10
  __int64 v68; // r11
  int v69; // [rsp+60h] [rbp-48h] BYREF
  int v70; // [rsp+64h] [rbp-44h]
  int v71; // [rsp+68h] [rbp-40h]
  unsigned int v72; // [rsp+6Ch] [rbp-3Ch]
  int v73; // [rsp+B8h] [rbp+10h]
  unsigned int v75; // [rsp+C8h] [rbp+20h] BYREF

  v13 = a9;
  v15 = 0;
  v16 = a8;
  v17 = *(_DWORD *)(a2 + 200) & 0x2000;
  v75 = 0;
  v69 = -1;
  v19 = (_DWORD *)(a9 + 24);
  result = *(unsigned __int16 *)(a4 + 4);
  v73 = 0;
  v71 = v17;
  v72 = result;
  if ( a8 )
  {
    v21 = (_DWORD *)(a9 + 24);
    v22 = a8;
    do
    {
      *v21 = a1;
      v21 += 12;
      --v22;
    }
    while ( v22 );
    result = v72;
  }
  v23 = a13;
  v24 = a11;
  if ( !v17 && !a11 )
  {
    v15 = *a13 | a1;
    v73 = v15;
  }
  v70 = v15;
  v25 = (char *)(a4 + 8);
  a8 = 0;
  if ( (_DWORD)result )
  {
    do
    {
      if ( !*v19 && !v15 )
      {
        return result;
      }
      if ( (v25[1] & 8) != 0 || !*v19 && *v25 && *v25 != 9 )
      {
        goto LABEL_134;
      }
      v53 = (unsigned int)Feature_2013413688__private_IsEnabledDeviceUsage() == 0;
      v26 = *v25;
      if ( v53 )
      {
        switch ( v26 )
        {
          case 0:
            goto LABEL_53;
          case 5:
            v27 = *((_DWORD *)v25 + 2);
            v28 = v27 & 1;
            if ( (v27 & 1) != 0 )
            {
              v29 = v25 + 12;
              if ( v25 != (char *)-12LL )
              {
                goto LABEL_20;
              }
              goto LABEL_64;
            }
            goto LABEL_65;
          case 4:
            v32 = RtlLengthSid(v25 + 12);
            if ( SepSidInToken(a2, a7, (unsigned __int8 *)&v25[v32 + 12], 0, v24, a12)
              && SepSidInToken(a3, 0LL, (unsigned __int8 *)v25 + 12, 0, v24, a12) )
            {
              v33 = *((_DWORD *)v25 + 1);
              if ( v16 == 1 )
              {
                *v19 &= ~v33;
              }
              else
              {
                AuthzBasepAddAccessTypeList(v13, v16, 0, a8, v33, 0);
              }
            }
            goto LABEL_133;
          case 1:
            goto LABEL_32;
          case 6:
            goto LABEL_77;
          case 9:
            v34 = 4 * (unsigned __int8)v25[9] + 8;
            if ( *((unsigned __int16 *)v25 + 1) - v34 == 8 )
            {
              goto LABEL_133;
            }
            if ( a5 && !*a6 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(a5, (__int64)a6);
            }
            v35 = *(_QWORD **)(a2 + 1096);
            if ( v35 )
            {
              v36 = (void *)v35[72];
              v37 = v35[74];
              v38 = v35[73];
              v39 = v35[75];
            }
            else
            {
              v36 = 0LL;
              v37 = 0LL;
              v38 = 0LL;
              v39 = 0LL;
            }
            AuthzBasepEvaluateAceCondition(
              a2,
              *(_QWORD *)(a2 + 776),
              *a6,
              v36,
              v37,
              v38,
              v39,
              &v25[v34 + 8],
              *((unsigned __int16 *)v25 + 1) - v34 - 8,
              0,
              v24,
              &v69);
            if ( v69 != 1 )
            {
              goto LABEL_133;
            }
            v15 = v73;
            if ( v71 || v24 || !v73 )
            {
              goto LABEL_116;
            }
            if ( SepIsPackageSid((__int64)(v25 + 8)) )
            {
LABEL_113:
              SepMatchPackage(
                a2,
                v70,
                (__int64)(v25 + 8),
                *((_DWORD *)v25 + 1),
                (_BYTE *)v23 + 21,
                v23 + 1,
                (_BYTE *)v23 + 20,
                v23 + 4,
                (_BYTE *)v23 + 24);
              v60 = ~v23[1];
              v15 = v60 & v73;
              *v23 &= v60;
              v73 &= v60;
              break;
            }
            if ( !SepIsCapabilitySid((__int64)(v25 + 8)) )
            {
              goto LABEL_115;
            }
            goto LABEL_51;
        }
      }
      else
      {
        switch ( v26 )
        {
          case 0:
LABEL_53:
            if ( !v71 && !v24 && v15 )
            {
              if ( SepIsPackageSid((__int64)(v25 + 8)) )
              {
                goto LABEL_113;
              }
              if ( SepIsCapabilitySid((__int64)(v25 + 8)) )
              {
                goto LABEL_51;
              }
              v13 = a9;
            }
            if ( !*v19 )
            {
              break;
            }
            v41 = (unsigned __int8 *)(v25 + 8);
            goto LABEL_66;
          case 5:
            v27 = *((_DWORD *)v25 + 2);
            v28 = v27 & 1;
            if ( (v27 & 1) != 0 )
            {
              v29 = v25 + 12;
              if ( v25 != (char *)-12LL )
              {
LABEL_20:
                if ( !a10
                  || !SepSidInToken(a2, a7, (unsigned __int8 *)&v25[16 * v28 + ((8LL * (v27 & 2)) | 0xC)], 0, v24, a12)
                  || !AuthzBasepObjectInTypeList(v29, v13, v16, &v75) )
                {
                  goto LABEL_133;
                }
                v30 = *((_DWORD *)v25 + 1);
                v31 = v75;
LABEL_24:
                AuthzBasepAddAccessTypeList(v13, v16, v31, a8, v30, 0);
                goto LABEL_133;
              }
LABEL_64:
              v15 = v73;
            }
LABEL_65:
            v41 = (unsigned __int8 *)&v25[16 * v28 + ((8LL * (v27 & 2)) | 0xC)];
LABEL_66:
            if ( SepSidInToken(a2, a7, v41, 0, v24, a12) )
            {
              v42 = *((_DWORD *)v25 + 1);
              if ( v16 != 1 )
              {
                goto LABEL_119;
              }
              *v19 &= ~v42;
            }
            break;
          case 4:
            v43 = RtlLengthSid(v25 + 12);
            if ( !SepSidInToken(a2, a7, (unsigned __int8 *)&v25[v43 + 12], 0, v24, a12)
              || !SepSidInToken(a3, 0LL, (unsigned __int8 *)v25 + 12, 0, v24, a12) )
            {
              goto LABEL_133;
            }
            v30 = *((_DWORD *)v25 + 1);
            if ( v16 == 1 )
            {
              *v19 &= ~v30;
              goto LABEL_133;
            }
            v31 = 0;
            goto LABEL_24;
          case 1:
LABEL_32:
            if ( SepSidInToken(a2, a7, (unsigned __int8 *)v25 + 8, 1, v24, a12) )
            {
              goto LABEL_33;
            }
            break;
          case 6:
LABEL_77:
            if ( SepSidInToken(
                   a2,
                   a7,
                   (unsigned __int8 *)&v25[16 * (*((_DWORD *)v25 + 2) & 1) + ((8LL * (*((_DWORD *)v25 + 2) & 2)) | 0xC)],
                   1,
                   v24,
                   a12) )
            {
              if ( (*((_DWORD *)v25 + 2) & 1) == 0 || v25 == (char *)-12LL || !a10 )
              {
LABEL_33:
                result = *((unsigned int *)v25 + 1);
                if ( ((unsigned int)result & *v19) != 0 )
                {
                  return result;
                }
                break;
              }
              if ( AuthzBasepObjectInTypeList((_DWORD *)v25 + 3, v13, v16, &v75) )
              {
                result = *(unsigned int *)(v13 + 48LL * v75 + 24);
                if ( ((unsigned int)result & *((_DWORD *)v25 + 1)) != 0 )
                {
                  return result;
                }
              }
            }
            break;
          case 12:
            if ( SepSidInToken(
                   a2,
                   a7,
                   (unsigned __int8 *)&v25[16 * (*((_DWORD *)v25 + 2) & 1) + ((8LL * (*((_DWORD *)v25 + 2) & 2)) | 0xC)],
                   1,
                   v24,
                   a12) )
            {
              v44 = (__int64)&v25[16 * (*((_DWORD *)v25 + 2) & 1) + ((8LL * (*((_DWORD *)v25 + 2) & 2)) | 0xC)];
              v45 = *(unsigned __int8 *)(v44 + 1);
              v69 = -1;
              v46 = v44 + 4 * v45 + 8 - (_DWORD)v25;
              if ( v46 >= *((unsigned __int16 *)v25 + 1) || KeGetCurrentIrql() >= 2u )
              {
                goto LABEL_137;
              }
              v47 = a6;
              if ( a5 && !*a6 )
              {
                AuthzBasepInitializeResourceClaimsFromSacl(a5, (__int64)a6);
                v47 = a6;
              }
              v48 = *(_QWORD **)(a2 + 1096);
              if ( v48 )
              {
                v49 = (void *)v48[72];
                v50 = v48[74];
                v51 = v48[73];
                v52 = v48[75];
              }
              else
              {
                v49 = 0LL;
                v50 = 0LL;
                v51 = 0LL;
                v52 = 0LL;
              }
              AuthzBasepEvaluateAceCondition(
                a2,
                *(_QWORD *)(a2 + 776),
                *v47,
                v49,
                v50,
                v51,
                v52,
                &v25[v46],
                *((unsigned __int16 *)v25 + 1) - v46,
                1,
                v24,
                &v69);
              if ( ((v69 + 1) & 0xFFFFFFFD) == 0 )
              {
LABEL_137:
                if ( (*((_DWORD *)v25 + 2) & 1) == 0 || v25 == (char *)-12LL || !a10 )
                {
                  goto LABEL_131;
                }
                if ( AuthzBasepObjectInTypeList((_DWORD *)v25 + 3, v13, v16, &v75) )
                {
                  result = *(unsigned int *)(v13 + 48LL * v75 + 24);
                  v53 = ((unsigned int)result & *((_DWORD *)v25 + 1)) == 0;
LABEL_132:
                  if ( !v53 )
                  {
                    return result;
                  }
                }
              }
              goto LABEL_133;
            }
            break;
          case 9:
            v54 = 4 * (unsigned __int8)v25[9] + 8;
            if ( *((unsigned __int16 *)v25 + 1) - v54 == 8 )
            {
              goto LABEL_133;
            }
            if ( a5 && !*a6 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(a5, (__int64)a6);
            }
            v55 = *(_QWORD **)(a2 + 1096);
            if ( v55 )
            {
              v56 = (void *)v55[72];
              v57 = v55[74];
              v58 = v55[73];
              v59 = v55[75];
            }
            else
            {
              v56 = 0LL;
              v57 = 0LL;
              v58 = 0LL;
              v59 = 0LL;
            }
            AuthzBasepEvaluateAceCondition(
              a2,
              *(_QWORD *)(a2 + 776),
              *a6,
              v56,
              v57,
              v58,
              v59,
              &v25[v54 + 8],
              *((unsigned __int16 *)v25 + 1) - v54 - 8,
              0,
              v24,
              &v69);
            v15 = v73;
            if ( v69 != 1 )
            {
              break;
            }
            if ( v71 || v24 || !v73 )
            {
              goto LABEL_116;
            }
            if ( SepIsPackageSid((__int64)(v25 + 8)) )
            {
              goto LABEL_113;
            }
            if ( !SepIsCapabilitySid((__int64)(v25 + 8)) )
            {
LABEL_115:
              v13 = a9;
LABEL_116:
              if ( !*v19 || !SepSidInToken(a2, a7, (unsigned __int8 *)v25 + 8, 0, v24, a12) )
              {
                break;
              }
              v42 = *((_DWORD *)v25 + 1);
LABEL_119:
              AuthzBasepAddAccessTypeList(v13, v16, 0, a8, v42, 0);
              break;
            }
LABEL_51:
            SepMatchCapability(a2, v70, (unsigned __int8 *)v25 + 8, *((_DWORD *)v25 + 1), (_BYTE *)v23 + 22, v23 + 2);
            v40 = ~v23[2];
            v15 = v40 & v73;
            *v23 &= v40;
            v73 &= v40;
            break;
          case 10:
            v61 = (unsigned __int8)v25[9];
            v69 = -1;
            v62 = 4 * v61 + 8;
            if ( *((unsigned __int16 *)v25 + 1) - v62 == 8 || KeGetCurrentIrql() >= 2u )
            {
              goto LABEL_138;
            }
            v63 = a6;
            if ( a5 && !*a6 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(a5, (__int64)a6);
            }
            v64 = *(_QWORD **)(a2 + 1096);
            if ( v64 )
            {
              v65 = (void *)v64[72];
              v66 = v64[74];
              v67 = v64[73];
              v68 = v64[75];
            }
            else
            {
              v65 = 0LL;
              v66 = 0LL;
              v67 = 0LL;
              v68 = 0LL;
            }
            AuthzBasepEvaluateAceCondition(
              a2,
              *(_QWORD *)(a2 + 776),
              *v63,
              v65,
              v66,
              v67,
              v68,
              &v25[v62 + 8],
              *((unsigned __int16 *)v25 + 1) - v62 - 8,
              1,
              v24,
              &v69);
            if ( ((v69 + 1) & 0xFFFFFFFD) == 0 )
            {
LABEL_138:
              if ( SepSidInToken(a2, a7, (unsigned __int8 *)v25 + 8, 1, v24, a12) )
              {
LABEL_131:
                result = *((unsigned int *)v25 + 1);
                v53 = ((unsigned int)result & *v19) == 0;
                goto LABEL_132;
              }
            }
LABEL_133:
            v15 = v73;
            break;
        }
      }
LABEL_134:
      result = *((unsigned __int16 *)v25 + 1);
      v13 = a9;
      v25 += result;
      ++a8;
    }
    while ( a8 < v72 );
  }
  return result;
}
