/*
 * XREFs of SepNormalAccessCheckEx
 * Callers:
 *     SepAccessCheckEx
 * Callees:
 *     AuthzBasepAddAccessTypeList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepObjectInTypeList
 *     AuthzBasepSetAccessReasons
 *     Feature_2013413688__private_IsEnabledDeviceUsage
 *     RtlLengthSid
 *     SepIsCapabilitySid
 *     SepIsPackageSid
 *     SepMatchCapability
 *     SepMatchPackage
 *     SepSidInToken
 */

__int64 __fastcall SepNormalAccessCheckEx(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **a6,
        int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        char a11,
        char a12,
        char a13,
        __int64 a14)
{
  unsigned int v15; // ecx
  int v17; // edx
  int v18; // ebx
  int v19; // edx
  __int64 v20; // r15
  __int64 v21; // rcx
  _DWORD *v22; // rax
  char v23; // si
  __int64 result; // rax
  char *v25; // rdi
  int v26; // r8d
  unsigned int v27; // r9d
  unsigned int v28; // r8d
  char v29; // al
  _DWORD *v30; // rbx
  int v31; // eax
  unsigned __int8 *v32; // r8
  bool v33; // al
  int v34; // eax
  char v35; // al
  __int64 v36; // rbx
  ULONG v37; // eax
  bool v38; // al
  int v39; // ecx
  bool v40; // zf
  unsigned int v41; // ebx
  _QWORD *v42; // rax
  void *v43; // r9
  __int64 v44; // r8
  __int64 v45; // r10
  __int64 v46; // r11
  unsigned int v47; // ebx
  __int64 v48; // rcx
  int v49; // eax
  unsigned int v50; // ebx
  void **v51; // r11
  _QWORD *v52; // rax
  void *v53; // r9
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r10
  bool v57; // zf
  int v58; // eax
  _QWORD *v59; // rax
  void *v60; // r9
  __int64 v61; // r8
  __int64 v62; // r10
  __int64 v63; // r11
  int v64; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v65; // [rsp+64h] [rbp-Ch] BYREF
  int v66; // [rsp+68h] [rbp-8h]
  int v67; // [rsp+6Ch] [rbp-4h]
  int v68; // [rsp+B8h] [rbp+48h]
  unsigned int v70; // [rsp+C8h] [rbp+58h]
  int v71; // [rsp+E0h] [rbp+70h]

  v15 = *(unsigned __int16 *)(a4 + 4);
  v17 = *(_DWORD *)(a2 + 200);
  v18 = 0;
  v65 = 0;
  v19 = v17 & 0x2000;
  v64 = 0;
  v20 = a9 + 24;
  v70 = v15;
  v21 = a8;
  v71 = 0;
  v67 = v19;
  if ( a8 )
  {
    v22 = (_DWORD *)(a9 + 24);
    do
    {
      *v22 = a1;
      v22 += 12;
      --v21;
    }
    while ( v21 );
  }
  v23 = a11;
  if ( !v19 && !a11 )
  {
    v18 = *(_DWORD *)a14 | a1;
    v71 = v18;
  }
  result = v70;
  v25 = (char *)(a4 + 8);
  v26 = 0;
  v66 = v18;
  v68 = 0;
  if ( !v70 )
  {
    goto LABEL_43;
  }
  v27 = 0;
  v28 = v70;
  while ( *(_DWORD *)v20 || v18 )
  {
    if ( (v25[1] & 8) != 0 || !*(_DWORD *)v20 && *v25 && *v25 != 9 )
    {
      goto LABEL_40;
    }
    v40 = (unsigned int)Feature_2013413688__private_IsEnabledDeviceUsage() == 0;
    v29 = *v25;
    if ( v40 )
    {
      if ( !v29 )
      {
        goto LABEL_17;
      }
      if ( v29 != 5 )
      {
        switch ( v29 )
        {
          case 4:
            goto LABEL_52;
          case 1:
LABEL_56:
            if ( SepSidInToken(a2, 0LL, (unsigned __int8 *)v25 + 8, 1, v23, a12) )
            {
              v39 = *(_DWORD *)v20 & *((_DWORD *)v25 + 1);
              if ( v39 )
              {
                goto LABEL_58;
              }
            }
            goto LABEL_38;
          case 6:
            goto LABEL_60;
        }
        if ( v29 != 9 )
        {
          if ( !a13 || v29 != 10 || KeGetCurrentIrql() >= 2u )
          {
            goto LABEL_38;
          }
          v47 = 4 * (unsigned __int8)v25[9] + 8;
          if ( *((unsigned __int16 *)v25 + 1) - v47 != 8 )
          {
            goto LABEL_115;
          }
LABEL_37:
          v18 = v71;
          goto LABEL_38;
        }
        goto LABEL_70;
      }
    }
    else
    {
      if ( !v29 )
      {
LABEL_17:
        if ( !v67 && !v23 && v18 )
        {
          goto LABEL_20;
        }
LABEL_25:
        v23 = a11;
LABEL_26:
        if ( !*(_DWORD *)v20 )
        {
          goto LABEL_38;
        }
        v32 = (unsigned __int8 *)(v25 + 8);
        goto LABEL_28;
      }
      if ( v29 != 5 )
      {
        switch ( v29 )
        {
          case 4:
LABEL_52:
            v37 = RtlLengthSid(v25 + 12);
            if ( SepSidInToken(a2, 0LL, (unsigned __int8 *)&v25[v37 + 12], 0, v23, a12) )
            {
              v38 = SepSidInToken(a3, 0LL, (unsigned __int8 *)v25 + 12, 0, v23, a12);
              v27 = v68;
              if ( !v38 )
              {
LABEL_125:
                v18 = v71;
                goto LABEL_39;
              }
              AuthzBasepAddAccessTypeList(a9, a8, 0, v68, *((_DWORD *)v25 + 1), 0);
            }
            goto LABEL_37;
          case 1:
            goto LABEL_56;
          case 6:
LABEL_60:
            if ( SepSidInToken(
                   a2,
                   0LL,
                   (unsigned __int8 *)&v25[16 * (*((_DWORD *)v25 + 2) & 1) + ((8LL * (*((_DWORD *)v25 + 2) & 2)) | 0xC)],
                   1,
                   v23,
                   a12) )
            {
              if ( (*((_DWORD *)v25 + 2) & 1) == 0 || v25 == (char *)-12LL || !a10 )
              {
                v40 = (*((_DWORD *)v25 + 1) & *(_DWORD *)v20) == 0;
                goto LABEL_66;
              }
              if ( AuthzBasepObjectInTypeList((_DWORD *)v25 + 3, a9, a8, &v65) )
              {
                v40 = (*(_DWORD *)(a9 + 48LL * v65 + 24) & *((_DWORD *)v25 + 1)) == 0;
LABEL_66:
                if ( !v40 )
                {
                  goto LABEL_67;
                }
              }
            }
LABEL_38:
            v27 = v68;
            goto LABEL_39;
          case 12:
            if ( !SepSidInToken(
                    a2,
                    0LL,
                    (unsigned __int8 *)&v25[16 * (*((_DWORD *)v25 + 2) & 1) + ((8LL * (*((_DWORD *)v25 + 2) & 2)) | 0xC)],
                    1,
                    v23,
                    a12) )
            {
              goto LABEL_38;
            }
            v48 = (__int64)&v25[16 * (*((_DWORD *)v25 + 2) & 1) + ((8LL * (*((_DWORD *)v25 + 2) & 2)) | 0xC)];
            v49 = *(unsigned __int8 *)(v48 + 1);
            v64 = -1;
            v50 = v48 + 4 * v49 + 8 - (_DWORD)v25;
            if ( v50 >= *((unsigned __int16 *)v25 + 1) || KeGetCurrentIrql() >= 2u )
            {
              goto LABEL_105;
            }
            v51 = a6;
            if ( a5 && !*a6 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(a5, (__int64)a6);
              v51 = a6;
            }
            v52 = *(_QWORD **)(a2 + 1096);
            if ( v52 )
            {
              v53 = (void *)v52[72];
              v54 = v52[74];
              v55 = v52[73];
              v56 = v52[75];
            }
            else
            {
              v53 = 0LL;
              v54 = 0LL;
              v55 = 0LL;
              v56 = 0LL;
            }
            AuthzBasepEvaluateAceCondition(
              a2,
              *(_QWORD *)(a2 + 776),
              *v51,
              v53,
              v54,
              v55,
              v56,
              &v25[v50],
              *((unsigned __int16 *)v25 + 1) - v50,
              1,
              v23,
              &v64);
            if ( ((v64 + 1) & 0xFFFFFFFD) == 0 )
            {
LABEL_105:
              if ( (*((_DWORD *)v25 + 2) & 1) != 0 && v25 != (char *)-12LL && a10 )
              {
                if ( !AuthzBasepObjectInTypeList((_DWORD *)v25 + 3, a9, a8, &v65) )
                {
                  goto LABEL_37;
                }
                v57 = (*(_DWORD *)(a9 + 48LL * v65 + 24) & *((_DWORD *)v25 + 1)) == 0;
              }
              else
              {
                v57 = (*((_DWORD *)v25 + 1) & *(_DWORD *)v20) == 0;
              }
              if ( !v57 )
              {
                goto LABEL_67;
              }
            }
            goto LABEL_37;
        }
        if ( v29 != 9 )
        {
          if ( v29 != 10 )
          {
            goto LABEL_38;
          }
          v58 = (unsigned __int8)v25[9];
          v64 = -1;
          v47 = 4 * v58 + 8;
          if ( *((unsigned __int16 *)v25 + 1) - v47 != 8 && KeGetCurrentIrql() < 2u )
          {
LABEL_115:
            if ( a5 && !*a6 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(a5, (__int64)a6);
            }
            v59 = *(_QWORD **)(a2 + 1096);
            if ( v59 )
            {
              v60 = (void *)v59[72];
              v61 = v59[74];
              v62 = v59[73];
              v63 = v59[75];
            }
            else
            {
              v60 = 0LL;
              v61 = 0LL;
              v62 = 0LL;
              v63 = 0LL;
            }
            AuthzBasepEvaluateAceCondition(
              a2,
              *(_QWORD *)(a2 + 776),
              *a6,
              v60,
              v61,
              v62,
              v63,
              &v25[v47 + 8],
              *((unsigned __int16 *)v25 + 1) - v47 - 8,
              1,
              v23,
              &v64);
            if ( ((v64 + 1) & 0xFFFFFFFD) != 0 )
            {
              goto LABEL_37;
            }
          }
          if ( SepSidInToken(a2, 0LL, (unsigned __int8 *)v25 + 8, 1, v23, a12) )
          {
            v39 = *(_DWORD *)v20 & *((_DWORD *)v25 + 1);
            if ( v39 )
            {
LABEL_58:
              AuthzBasepSetAccessReasons(v39, 0x20000, v68, *(_QWORD *)(a9 + 40), 0);
              goto LABEL_42;
            }
          }
          goto LABEL_37;
        }
LABEL_70:
        v41 = 4 * (unsigned __int8)v25[9] + 8;
        if ( *((unsigned __int16 *)v25 + 1) - v41 == 8 )
        {
          goto LABEL_37;
        }
        if ( a5 && !*a6 )
        {
          AuthzBasepInitializeResourceClaimsFromSacl(a5, (__int64)a6);
        }
        v42 = *(_QWORD **)(a2 + 1096);
        if ( v42 )
        {
          v43 = (void *)v42[72];
          v44 = v42[74];
          v45 = v42[73];
          v46 = v42[75];
        }
        else
        {
          v43 = 0LL;
          v44 = 0LL;
          v45 = 0LL;
          v46 = 0LL;
        }
        AuthzBasepEvaluateAceCondition(
          a2,
          *(_QWORD *)(a2 + 776),
          *a6,
          v43,
          v44,
          v45,
          v46,
          &v25[v41 + 8],
          *((unsigned __int16 *)v25 + 1) - v41 - 8,
          0,
          v23,
          &v64);
        v18 = v71;
        if ( v64 != 1 )
        {
          goto LABEL_38;
        }
        if ( !v67 && !v23 && v71 )
        {
LABEL_20:
          if ( SepIsPackageSid((__int64)(v25 + 8)) )
          {
            v30 = (_DWORD *)(a14 + 4);
            SepMatchPackage(
              a2,
              v66,
              (__int64)(v25 + 8),
              *((_DWORD *)v25 + 1),
              (_BYTE *)(a14 + 21),
              (_DWORD *)(a14 + 4),
              (_BYTE *)(a14 + 20),
              (_DWORD *)(a14 + 16),
              (_BYTE *)(a14 + 24));
LABEL_22:
            v31 = ~*v30;
            v23 = a11;
            v18 = v31 & v71;
            *(_DWORD *)a14 &= v31;
            v71 &= v31;
            goto LABEL_38;
          }
          if ( SepIsCapabilitySid((__int64)(v25 + 8)) )
          {
            v30 = (_DWORD *)(a14 + 8);
            SepMatchCapability(
              a2,
              v66,
              (unsigned __int8 *)v25 + 8,
              *((_DWORD *)v25 + 1),
              (_BYTE *)(a14 + 22),
              (_DWORD *)(a14 + 8));
            goto LABEL_22;
          }
          goto LABEL_25;
        }
        goto LABEL_26;
      }
    }
    v34 = *((_DWORD *)v25 + 2);
    if ( (v34 & 1) != 0 )
    {
      if ( v25 != (char *)-12LL )
      {
        if ( a10
          && SepSidInToken(a2, 0LL, (unsigned __int8 *)&v25[16 * (v34 & 1) + ((8LL * (v34 & 2)) | 0xC)], 0, v23, a12) )
        {
          v35 = AuthzBasepObjectInTypeList((_DWORD *)v25 + 3, a9, a8, &v65);
          v27 = v68;
          if ( !v35 )
          {
            goto LABEL_125;
          }
          AuthzBasepAddAccessTypeList(a9, a8, v65, v68, *((_DWORD *)v25 + 1), 0);
        }
        goto LABEL_37;
      }
      v18 = v71;
    }
    v32 = (unsigned __int8 *)&v25[16 * (v34 & 1) + ((8LL * (v34 & 2)) | 0xC)];
LABEL_28:
    v33 = SepSidInToken(a2, 0LL, v32, 0, v23, a12);
    v27 = v68;
    if ( v33 )
    {
      AuthzBasepAddAccessTypeList(a9, a8, 0, v68, *((_DWORD *)v25 + 1), 0);
      goto LABEL_38;
    }
LABEL_39:
    v28 = v70;
LABEL_40:
    ++v27;
    v25 += *((unsigned __int16 *)v25 + 1);
    v68 = v27;
    if ( v27 >= v28 )
    {
      v26 = v27;
      goto LABEL_42;
    }
  }
LABEL_67:
  v26 = v68;
LABEL_42:
  result = v70;
LABEL_43:
  if ( v26 == (_DWORD)result && *(_DWORD *)v20 && a8 )
  {
    v36 = a8;
    do
    {
      result = AuthzBasepSetAccessReasons(*(_DWORD *)v20, 0x800000, 0, *(_QWORD *)(v20 + 16), 0);
      v20 += 48LL;
      --v36;
    }
    while ( v36 );
  }
  return result;
}
