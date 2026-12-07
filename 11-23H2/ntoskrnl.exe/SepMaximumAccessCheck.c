/*
 * XREFs of SepMaximumAccessCheck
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

__int64 __fastcall SepMaximumAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void **a5,
        unsigned __int8 *a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        int a10,
        char a11,
        char a12,
        __int64 a13)
{
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rbp
  char v17; // r14
  unsigned int *v18; // rcx
  __int64 v19; // rdx
  __int64 result; // rax
  char *v21; // rbx
  unsigned int v22; // r12d
  unsigned __int8 *v23; // rdi
  __int64 v24; // r15
  bool v25; // zf
  char v26; // al
  _DWORD *v27; // rdi
  int v28; // eax
  unsigned int v29; // ecx
  _DWORD *v30; // rdi
  ULONG v31; // eax
  unsigned int v32; // edi
  _QWORD *v33; // rax
  void *v34; // r9
  __int64 v35; // r8
  __int64 v36; // r10
  __int64 v37; // r11
  unsigned __int8 *v38; // r8
  ULONG v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  unsigned int v42; // edi
  void **v43; // r11
  _QWORD *v44; // rax
  void *v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r10
  unsigned int v49; // edi
  _QWORD *v50; // rax
  void *v51; // r9
  __int64 v52; // r8
  __int64 v53; // r10
  __int64 v54; // r11
  int v55; // eax
  unsigned int v56; // edi
  _QWORD *v57; // rax
  void *v58; // r9
  __int64 v59; // r8
  __int64 v60; // r10
  __int64 v61; // r11
  _DWORD *v62; // rsi
  int v63; // edx
  __int64 v64; // rcx
  int v65; // [rsp+28h] [rbp-90h]
  int v66; // [rsp+60h] [rbp-58h]
  unsigned int v67; // [rsp+64h] [rbp-54h]
  unsigned int v68; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v69; // [rsp+C8h] [rbp+10h]
  int v70; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v71; // [rsp+D8h] [rbp+20h]

  v71 = a4;
  v69 = a2;
  v13 = a8;
  v14 = *(_DWORD *)(a1 + 200) & 0x2000;
  v15 = a7;
  v17 = a11;
  v68 = 0;
  v66 = v14;
  v70 = -1;
  if ( a11 && a7 )
  {
    v18 = (unsigned int *)(a8 + 28);
    v19 = a7;
    do
    {
      *(_QWORD *)(v18 - 1) = *v18;
      v18 += 12;
      --v19;
    }
    while ( v19 );
  }
  result = *(unsigned __int16 *)(a3 + 4);
  v21 = (char *)(a3 + 8);
  v67 = *(unsigned __int16 *)(a3 + 4);
  v22 = 0;
  if ( *(_WORD *)(a3 + 4) )
  {
    v23 = a6;
    v24 = a13;
    do
    {
      if ( (v21[1] & 8) != 0 )
      {
        goto LABEL_129;
      }
      v25 = (unsigned int)Feature_2013413688__private_IsEnabledDeviceUsage() == 0;
      v26 = *v21;
      if ( v25 )
      {
        switch ( v26 )
        {
          case 0:
            if ( !v66 && !v17 )
            {
              if ( SepIsPackageSid((__int64)(v21 + 8)) )
              {
                goto LABEL_126;
              }
              if ( SepIsCapabilitySid((__int64)(v21 + 8)) )
              {
                goto LABEL_14;
              }
              goto LABEL_53;
            }
            goto LABEL_54;
          case 5:
            v28 = *((_DWORD *)v21 + 2);
            v29 = v28 & 1;
            if ( (v28 & 1) != 0 )
            {
              v30 = v21 + 12;
              if ( v21 != (char *)-12LL )
              {
                goto LABEL_18;
              }
              goto LABEL_58;
            }
            goto LABEL_59;
          case 4:
            v31 = RtlLengthSid(v21 + 12);
            if ( !SepSidInToken(a1, a6, (unsigned __int8 *)&v21[v31 + 12], 0, v17, a12)
              || !SepSidInToken(v69, 0LL, (unsigned __int8 *)v21 + 12, 0, 0, a12) )
            {
              goto LABEL_128;
            }
            if ( (_DWORD)v15 == 1 )
            {
              *(_DWORD *)(v13 + 28) |= *((_DWORD *)v21 + 1) & ~*(_DWORD *)(v13 + 32);
              goto LABEL_128;
            }
LABEL_28:
            AuthzBasepAddAccessTypeList(v13, (unsigned int)v15, 0, v22, *((_DWORD *)v21 + 1), 1);
            goto LABEL_128;
          case 1:
            goto LABEL_70;
          case 6:
            goto LABEL_74;
        }
        if ( v26 != 9 )
        {
          goto LABEL_129;
        }
        v32 = 4 * (unsigned __int8)v21[9] + 8;
        if ( (int)(*((unsigned __int16 *)v21 + 1) - v32 - 8) <= 0 )
        {
          goto LABEL_128;
        }
        if ( v71 && !*a5 )
        {
          AuthzBasepInitializeResourceClaimsFromSacl(v71, (__int64)a5);
        }
        v33 = *(_QWORD **)(a1 + 1096);
        if ( v33 )
        {
          v34 = (void *)v33[72];
          v35 = v33[74];
          v36 = v33[73];
          v37 = v33[75];
        }
        else
        {
          v34 = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          v37 = 0LL;
        }
        AuthzBasepEvaluateAceCondition(
          a1,
          *(_QWORD *)(a1 + 776),
          *a5,
          v34,
          v35,
          v36,
          v37,
          &v21[v32 + 8],
          *((unsigned __int16 *)v21 + 1) - v32 - 8,
          0,
          v17,
          &v70);
        if ( v70 != 1 )
        {
          goto LABEL_128;
        }
        if ( !v66 && !v17 )
        {
          if ( SepIsPackageSid((__int64)(v21 + 8)) )
          {
            goto LABEL_126;
          }
          if ( SepIsCapabilitySid((__int64)(v21 + 8)) )
          {
            goto LABEL_14;
          }
LABEL_112:
          v17 = a11;
        }
      }
      else
      {
        switch ( v26 )
        {
          case 0:
            if ( !v66 && !v17 )
            {
              if ( SepIsPackageSid((__int64)(v21 + 8)) )
              {
                goto LABEL_126;
              }
              if ( SepIsCapabilitySid((__int64)(v21 + 8)) )
              {
LABEL_14:
                v27 = (_DWORD *)(v24 + 8);
                SepMatchCapability(
                  a1,
                  -1,
                  (unsigned __int8 *)v21 + 8,
                  *((_DWORD *)v21 + 1),
                  (_BYTE *)(v24 + 22),
                  (_DWORD *)(v24 + 8));
                goto LABEL_127;
              }
LABEL_53:
              v17 = a11;
            }
LABEL_54:
            v38 = (unsigned __int8 *)(v21 + 8);
            goto LABEL_60;
          case 5:
            v28 = *((_DWORD *)v21 + 2);
            v29 = v28 & 1;
            if ( (v28 & 1) != 0 )
            {
              v30 = v21 + 12;
              if ( v21 != (char *)-12LL )
              {
LABEL_18:
                if ( !a9
                  || !SepSidInToken(a1, a6, (unsigned __int8 *)&v21[16 * v29 + ((8LL * (v28 & 2)) | 0xC)], 0, v17, a12)
                  || !AuthzBasepObjectInTypeList(v30, v13, v15, &v68) )
                {
                  goto LABEL_128;
                }
                v65 = 1;
LABEL_22:
                AuthzBasepAddAccessTypeList(v13, (unsigned int)v15, v68, v22, *((_DWORD *)v21 + 1), v65);
                goto LABEL_128;
              }
LABEL_58:
              v23 = a6;
            }
LABEL_59:
            v38 = (unsigned __int8 *)&v21[16 * v29 + ((8LL * (v28 & 2)) | 0xC)];
LABEL_60:
            if ( SepSidInToken(a1, v23, v38, 0, v17, a12) )
            {
              if ( (_DWORD)v15 != 1 )
              {
                goto LABEL_114;
              }
              *(_DWORD *)(v13 + 28) |= *((_DWORD *)v21 + 1) & ~*(_DWORD *)(v13 + 32);
            }
            goto LABEL_129;
          case 4:
            v39 = RtlLengthSid(v21 + 12);
            if ( !SepSidInToken(a1, a6, (unsigned __int8 *)&v21[v39 + 12], 0, v17, a12)
              || !SepSidInToken(v69, 0LL, (unsigned __int8 *)v21 + 12, 0, 0, a12) )
            {
              goto LABEL_128;
            }
            if ( (_DWORD)v15 == 1 )
            {
              *(_DWORD *)(v13 + 28) |= *((_DWORD *)v21 + 1) & ~*(_DWORD *)(v13 + 32);
              goto LABEL_128;
            }
            goto LABEL_28;
          case 1:
            goto LABEL_70;
          case 6:
LABEL_74:
            if ( SepSidInToken(
                   a1,
                   v23,
                   (unsigned __int8 *)&v21[16 * (*((_DWORD *)v21 + 2) & 1) + ((8LL * (*((_DWORD *)v21 + 2) & 2)) | 0xC)],
                   1,
                   v17,
                   a12) )
            {
              if ( (*((_DWORD *)v21 + 2) & 1) != 0 && v21 != (char *)-12LL )
              {
                if ( a9 )
                {
                  if ( AuthzBasepObjectInTypeList((_DWORD *)v21 + 3, v13, v15, &v68) )
                  {
                    AuthzBasepAddAccessTypeList(v13, (unsigned int)v15, v68, v22, *((_DWORD *)v21 + 1), 2);
                  }
                }
                else
                {
                  *(_DWORD *)(v13 + 32) |= *((_DWORD *)v21 + 1) & ~*(_DWORD *)(v13 + 28);
                }
                goto LABEL_129;
              }
LABEL_71:
              if ( (_DWORD)v15 == 1 )
              {
                *(_DWORD *)(v13 + 32) |= *((_DWORD *)v21 + 1) & ~*(_DWORD *)(v13 + 28);
              }
              else
              {
                AuthzBasepAddAccessTypeList(v13, (unsigned int)v15, 0, v22, *((_DWORD *)v21 + 1), 2);
              }
              goto LABEL_129;
            }
            goto LABEL_129;
          case 12:
            if ( SepSidInToken(
                   a1,
                   v23,
                   (unsigned __int8 *)&v21[16 * (*((_DWORD *)v21 + 2) & 1) + ((8LL * (*((_DWORD *)v21 + 2) & 2)) | 0xC)],
                   1,
                   v17,
                   a12) )
            {
              v40 = (__int64)&v21[16 * (*((_DWORD *)v21 + 2) & 1) + ((8LL * (*((_DWORD *)v21 + 2) & 2)) | 0xC)];
              v41 = *(unsigned __int8 *)(v40 + 1);
              v70 = -1;
              v42 = v40 + 4 * v41 + 8 - (_DWORD)v21;
              if ( v42 < *((unsigned __int16 *)v21 + 1) && KeGetCurrentIrql() < 2u )
              {
                v43 = a5;
                if ( v71 && !*a5 )
                {
                  AuthzBasepInitializeResourceClaimsFromSacl(v71, (__int64)a5);
                  v43 = a5;
                }
                v44 = *(_QWORD **)(a1 + 1096);
                if ( v44 )
                {
                  v45 = (void *)v44[72];
                  v46 = v44[74];
                  v47 = v44[73];
                  v48 = v44[75];
                }
                else
                {
                  v45 = 0LL;
                  v46 = 0LL;
                  v47 = 0LL;
                  v48 = 0LL;
                }
                AuthzBasepEvaluateAceCondition(
                  a1,
                  *(_QWORD *)(a1 + 776),
                  *v43,
                  v45,
                  v46,
                  v47,
                  v48,
                  &v21[v42],
                  *((unsigned __int16 *)v21 + 1) - v42,
                  1,
                  v17,
                  &v70);
                if ( ((v70 + 1) & 0xFFFFFFFD) != 0 )
                {
                  goto LABEL_128;
                }
              }
              if ( (*((_DWORD *)v21 + 2) & 1) == 0 || v21 == (char *)-12LL )
              {
                if ( (_DWORD)v15 == 1 )
                {
                  *(_DWORD *)(v13 + 32) |= *((_DWORD *)v21 + 1) & ~*(_DWORD *)(v13 + 28);
                }
                else
                {
                  AuthzBasepAddAccessTypeList(v13, (unsigned int)v15, 0, v22, *((_DWORD *)v21 + 1), 2);
                }
                goto LABEL_128;
              }
              if ( !a9 )
              {
                *(_DWORD *)(v13 + 32) |= *((_DWORD *)v21 + 1) & ~*(_DWORD *)(v13 + 28);
                goto LABEL_128;
              }
              if ( !AuthzBasepObjectInTypeList((_DWORD *)v21 + 3, v13, v15, &v68) )
              {
                goto LABEL_128;
              }
              v65 = 2;
              goto LABEL_22;
            }
            goto LABEL_129;
        }
        if ( v26 != 9 )
        {
          if ( v26 != 10 )
          {
            goto LABEL_129;
          }
          v55 = (unsigned __int8)v21[9];
          v70 = -1;
          v56 = 4 * v55 + 8;
          if ( *((unsigned __int16 *)v21 + 1) - v56 != 8 && KeGetCurrentIrql() < 2u )
          {
            if ( v71 && !*a5 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(v71, (__int64)a5);
            }
            v57 = *(_QWORD **)(a1 + 1096);
            if ( v57 )
            {
              v58 = (void *)v57[72];
              v59 = v57[74];
              v60 = v57[73];
              v61 = v57[75];
            }
            else
            {
              v58 = 0LL;
              v59 = 0LL;
              v60 = 0LL;
              v61 = 0LL;
            }
            AuthzBasepEvaluateAceCondition(
              a1,
              *(_QWORD *)(a1 + 776),
              *a5,
              v58,
              v59,
              v60,
              v61,
              &v21[v56 + 8],
              *((unsigned __int16 *)v21 + 1) - v56 - 8,
              1,
              v17,
              &v70);
            if ( ((v70 + 1) & 0xFFFFFFFD) != 0 )
            {
              goto LABEL_128;
            }
          }
          v23 = a6;
LABEL_70:
          if ( SepSidInToken(a1, v23, (unsigned __int8 *)v21 + 8, 1, v17, a12) )
          {
            goto LABEL_71;
          }
          goto LABEL_129;
        }
        v49 = 4 * (unsigned __int8)v21[9] + 8;
        if ( (int)(*((unsigned __int16 *)v21 + 1) - v49 - 8) <= 0 )
        {
          goto LABEL_128;
        }
        if ( v71 && !*a5 )
        {
          AuthzBasepInitializeResourceClaimsFromSacl(v71, (__int64)a5);
        }
        v50 = *(_QWORD **)(a1 + 1096);
        if ( v50 )
        {
          v51 = (void *)v50[72];
          v52 = v50[74];
          v53 = v50[73];
          v54 = v50[75];
        }
        else
        {
          v51 = 0LL;
          v52 = 0LL;
          v53 = 0LL;
          v54 = 0LL;
        }
        AuthzBasepEvaluateAceCondition(
          a1,
          *(_QWORD *)(a1 + 776),
          *a5,
          v51,
          v52,
          v53,
          v54,
          &v21[v49 + 8],
          *((unsigned __int16 *)v21 + 1) - v49 - 8,
          0,
          v17,
          &v70);
        if ( v70 != 1 )
        {
          goto LABEL_128;
        }
        if ( !v66 && !v17 )
        {
          if ( SepIsPackageSid((__int64)(v21 + 8)) )
          {
LABEL_126:
            v27 = (_DWORD *)(v24 + 4);
            SepMatchPackage(
              a1,
              -1,
              (__int64)(v21 + 8),
              *((_DWORD *)v21 + 1),
              (_BYTE *)(v24 + 21),
              (_DWORD *)(v24 + 4),
              (_BYTE *)(v24 + 20),
              (_DWORD *)(v24 + 16),
              (_BYTE *)(v24 + 24));
LABEL_127:
            v17 = a11;
            *(_DWORD *)v24 &= ~*v27;
LABEL_128:
            v23 = a6;
            goto LABEL_129;
          }
          if ( SepIsCapabilitySid((__int64)(v21 + 8)) )
          {
            goto LABEL_14;
          }
          goto LABEL_112;
        }
      }
      v23 = a6;
      if ( SepSidInToken(a1, a6, (unsigned __int8 *)v21 + 8, 0, v17, a12) )
      {
LABEL_114:
        AuthzBasepAddAccessTypeList(v13, (unsigned int)v15, 0, v22, *((_DWORD *)v21 + 1), 1);
      }
LABEL_129:
      result = *((unsigned __int16 *)v21 + 1);
      ++v22;
      v21 += result;
    }
    while ( v22 < v67 );
  }
  if ( v17 && (_DWORD)v15 )
  {
    v62 = (_DWORD *)(v13 + 28);
    v63 = ~a10;
    v64 = v15;
    do
    {
      result = *(v62 - 1) & (*v62 | (unsigned int)v63);
      *v62 = result;
      v62 += 12;
      --v64;
    }
    while ( v64 );
  }
  return result;
}
