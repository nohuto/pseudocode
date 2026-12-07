/*
 * XREFs of SepMaximumAccessCheckEx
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

__int64 SepMaximumAccessCheckEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **a5, ...)
{
  int v5; // ebx
  int v7; // ebx
  char v9; // r14
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // r14
  int v14; // edx
  int v15; // r8d
  __int64 result; // rax
  unsigned int v17; // r12d
  char *v18; // rdi
  bool v19; // zf
  unsigned __int8 v20; // al
  _DWORD *v21; // rbx
  int v22; // eax
  unsigned int v23; // r8d
  bool v24; // al
  ULONG v25; // eax
  unsigned int v26; // ebx
  _QWORD *v27; // rax
  void *v28; // r9
  __int64 v29; // r8
  __int64 v30; // r10
  __int64 v31; // r11
  unsigned int v32; // ebx
  __int64 v33; // rcx
  int v34; // eax
  unsigned int v35; // ebx
  void **v36; // r11
  _QWORD *v37; // rax
  void *v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r10
  __int64 v42; // r9
  int v43; // ecx
  __int64 v44; // r9
  int v45; // ecx
  int v46; // eax
  _QWORD *v47; // rax
  void *v48; // r9
  __int64 v49; // r8
  __int64 v50; // r10
  __int64 v51; // r11
  _DWORD *v52; // rcx
  int v53; // edx
  __int64 v54; // r8
  int v55; // [rsp+28h] [rbp-50h]
  int v56; // [rsp+28h] [rbp-50h]
  unsigned int v57; // [rsp+60h] [rbp-18h]
  int v58; // [rsp+C0h] [rbp+48h]
  int v60; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v61; // [rsp+D8h] [rbp+60h]
  __int64 v62; // [rsp+E8h] [rbp+70h] BYREF
  va_list va; // [rsp+E8h] [rbp+70h]
  __int64 v64; // [rsp+F0h] [rbp+78h]
  __int64 v65; // [rsp+F8h] [rbp+80h]
  __int64 v66; // [rsp+100h] [rbp+88h]
  __int64 v67; // [rsp+108h] [rbp+90h]
  __int64 v68; // [rsp+110h] [rbp+98h]
  __int64 v69; // [rsp+118h] [rbp+A0h]
  __int64 v70; // [rsp+120h] [rbp+A8h]
  __int64 v71; // [rsp+128h] [rbp+B0h]
  va_list va1; // [rsp+130h] [rbp+B8h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v62 = va_arg(va1, _QWORD);
  v64 = va_arg(va1, _QWORD);
  v65 = va_arg(va1, _QWORD);
  v66 = va_arg(va1, _QWORD);
  v67 = va_arg(va1, _QWORD);
  v68 = va_arg(va1, _QWORD);
  v69 = va_arg(va1, _QWORD);
  v70 = va_arg(va1, _QWORD);
  v71 = va_arg(va1, _QWORD);
  v61 = a4;
  v5 = *(_DWORD *)(a1 + 200);
  LODWORD(v62) = 0;
  v7 = v5 & 0x2000;
  v60 = 0;
  v9 = v68;
  v10 = v65;
  v11 = (unsigned int)v64;
  v58 = v7;
  if ( (_BYTE)v68 && (_DWORD)v64 )
  {
    v12 = v65 + 28;
    v13 = (unsigned int)v64;
    do
    {
      AuthzBasepSetAccessReasons(*(_DWORD *)v12, 0x800000, 0, *(_QWORD *)(v12 + 12), 1);
      v14 = *(_DWORD *)v12;
      *(_DWORD *)v12 &= v15;
      *(_DWORD *)(v12 - 4) = v14;
      v12 += 48LL;
      --v13;
    }
    while ( v13 );
    v9 = v68;
    v7 = v58;
  }
  result = *(unsigned __int16 *)(a3 + 4);
  v17 = 0;
  v18 = (char *)(a3 + 8);
  v57 = result;
  while ( v17 < v57 )
  {
    if ( (v18[1] & 8) != 0 )
    {
      goto LABEL_99;
    }
    v19 = (unsigned int)Feature_2013413688__private_IsEnabledDeviceUsage() == 0;
    v20 = *v18;
    if ( v19 )
    {
      switch ( v20 )
      {
        case 0u:
          goto LABEL_10;
        case 5u:
          goto LABEL_18;
        case 4u:
LABEL_29:
          v25 = RtlLengthSid(v18 + 12);
          if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)&v18[v25 + 12], 0, v9, v69) )
          {
            v24 = SepSidInToken(a2, 0LL, (unsigned __int8 *)v18 + 12, 0, 0, v69);
LABEL_26:
            if ( v24 )
            {
              v55 = 1;
              goto LABEL_96;
            }
          }
LABEL_98:
          v7 = v58;
          goto LABEL_99;
        case 1u:
          goto LABEL_32;
      }
      if ( v20 != 6 )
      {
        if ( v20 != 9 )
        {
          if ( !(_BYTE)v70 || v20 != 10 || KeGetCurrentIrql() >= 2u )
          {
            goto LABEL_99;
          }
          v32 = 4 * (unsigned __int8)v18[9] + 8;
          if ( *((unsigned __int16 *)v18 + 1) - v32 == 8 )
          {
            goto LABEL_98;
          }
          goto LABEL_87;
        }
LABEL_42:
        v26 = 4 * (unsigned __int8)v18[9] + 8;
        if ( *((unsigned __int16 *)v18 + 1) - v26 == 8 )
        {
          goto LABEL_98;
        }
        if ( v61 && !*a5 )
        {
          AuthzBasepInitializeResourceClaimsFromSacl(v61, (__int64)a5);
        }
        v27 = *(_QWORD **)(a1 + 1096);
        if ( v27 )
        {
          v28 = (void *)v27[72];
          v29 = v27[74];
          v30 = v27[73];
          v31 = v27[75];
        }
        else
        {
          v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
        }
        AuthzBasepEvaluateAceCondition(
          a1,
          *(_QWORD *)(a1 + 776),
          *a5,
          v28,
          v29,
          v30,
          v31,
          &v18[v26 + 8],
          *((unsigned __int16 *)v18 + 1) - v26 - 8,
          0,
          v9,
          &v60);
        v7 = v58;
        if ( v60 != 1 )
        {
          goto LABEL_99;
        }
LABEL_10:
        if ( !v7 && !v9 )
        {
          if ( SepIsPackageSid((__int64)(v18 + 8)) )
          {
            v21 = (_DWORD *)(v71 + 4);
            SepMatchPackage(
              a1,
              -1,
              (__int64)(v18 + 8),
              *((_DWORD *)v18 + 1),
              (_BYTE *)(v71 + 21),
              (_DWORD *)(v71 + 4),
              (_BYTE *)(v71 + 20),
              (_DWORD *)(v71 + 16),
              (_BYTE *)(v71 + 24));
LABEL_14:
            v9 = v68;
            *(_DWORD *)v71 &= ~*v21;
            goto LABEL_98;
          }
          if ( SepIsCapabilitySid((__int64)(v18 + 8)) )
          {
            v21 = (_DWORD *)(v71 + 8);
            SepMatchCapability(
              a1,
              -1,
              (unsigned __int8 *)v18 + 8,
              *((_DWORD *)v18 + 1),
              (_BYTE *)(v71 + 22),
              (_DWORD *)(v71 + 8));
            goto LABEL_14;
          }
          v9 = v68;
        }
        if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)v18 + 8, 0, v9, v69) )
        {
          v56 = 1;
          goto LABEL_54;
        }
        goto LABEL_99;
      }
    }
    else
    {
      switch ( v20 )
      {
        case 0u:
          goto LABEL_10;
        case 5u:
LABEL_18:
          v22 = *((_DWORD *)v18 + 2);
          if ( (v22 & 1) == 0 || v18 == (char *)-12LL )
          {
            v24 = SepSidInToken(
                    a1,
                    0LL,
                    (unsigned __int8 *)&v18[16 * (v22 & 1) + ((8LL * (v22 & 2)) | 0xC)],
                    0,
                    v9,
                    v69);
            goto LABEL_26;
          }
          if ( !(_DWORD)v66
            || !SepSidInToken(a1, 0LL, (unsigned __int8 *)&v18[16 * (v22 & 1) + ((8LL * (v22 & 2)) | 0xC)], 0, v9, v69)
            || !AuthzBasepObjectInTypeList((_DWORD *)v18 + 3, v10, v11, (__int64 *)va) )
          {
            goto LABEL_98;
          }
          v55 = 1;
LABEL_24:
          v23 = v62;
          goto LABEL_97;
        case 4u:
          goto LABEL_29;
        case 1u:
LABEL_32:
          if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)v18 + 8, 1, v9, v69) )
          {
            goto LABEL_33;
          }
          goto LABEL_99;
      }
      if ( v20 != 6 )
      {
        if ( v20 == 12 )
        {
          if ( SepSidInToken(
                 a1,
                 0LL,
                 (unsigned __int8 *)&v18[16 * (*((_DWORD *)v18 + 2) & 1) + ((8LL * (*((_DWORD *)v18 + 2) & 2)) | 0xC)],
                 1,
                 v9,
                 v69) )
          {
            v33 = (__int64)&v18[16 * (*((_DWORD *)v18 + 2) & 1) + ((8LL * (*((_DWORD *)v18 + 2) & 2)) | 0xC)];
            v34 = *(unsigned __int8 *)(v33 + 1);
            v60 = -1;
            v35 = v33 + 4 * v34 + 8 - (_DWORD)v18;
            if ( v35 < *((unsigned __int16 *)v18 + 1) && KeGetCurrentIrql() < 2u )
            {
              v36 = a5;
              if ( v61 && !*a5 )
              {
                AuthzBasepInitializeResourceClaimsFromSacl(v61, (__int64)a5);
                v36 = a5;
              }
              v37 = *(_QWORD **)(a1 + 1096);
              if ( v37 )
              {
                v38 = (void *)v37[72];
                v39 = v37[74];
                v40 = v37[73];
                v41 = v37[75];
              }
              else
              {
                v38 = 0LL;
                v39 = 0LL;
                v40 = 0LL;
                v41 = 0LL;
              }
              AuthzBasepEvaluateAceCondition(
                a1,
                *(_QWORD *)(a1 + 776),
                *v36,
                v38,
                v39,
                v40,
                v41,
                &v18[v35],
                *((unsigned __int16 *)v18 + 1) - v35,
                1,
                v9,
                &v60);
              if ( ((v60 + 1) & 0xFFFFFFFD) != 0 )
              {
                goto LABEL_98;
              }
            }
            if ( (*((_DWORD *)v18 + 2) & 1) == 0 || v18 == (char *)-12LL )
            {
              goto LABEL_95;
            }
            if ( !(_DWORD)v66 )
            {
              v44 = *(_QWORD *)(v10 + 40);
              v45 = *((_DWORD *)v18 + 1) & ~*(_DWORD *)(v10 + 28);
              *(_DWORD *)(v10 + 32) |= v45;
              AuthzBasepSetAccessReasons(v45, 0x20000, v17, v44, 0);
              goto LABEL_98;
            }
            if ( !AuthzBasepObjectInTypeList((_DWORD *)v18 + 3, v10, v11, (__int64 *)va) )
            {
              goto LABEL_98;
            }
            v55 = 2;
            goto LABEL_24;
          }
          goto LABEL_99;
        }
        if ( v20 != 9 )
        {
          if ( v20 == 10 )
          {
            v46 = (unsigned __int8)v18[9];
            v60 = -1;
            v32 = 4 * v46 + 8;
            if ( *((unsigned __int16 *)v18 + 1) - v32 != 8 && KeGetCurrentIrql() < 2u )
            {
LABEL_87:
              if ( v61 && !*a5 )
              {
                AuthzBasepInitializeResourceClaimsFromSacl(v61, (__int64)a5);
              }
              v47 = *(_QWORD **)(a1 + 1096);
              if ( v47 )
              {
                v48 = (void *)v47[72];
                v49 = v47[74];
                v50 = v47[73];
                v51 = v47[75];
              }
              else
              {
                v48 = 0LL;
                v49 = 0LL;
                v50 = 0LL;
                v51 = 0LL;
              }
              AuthzBasepEvaluateAceCondition(
                a1,
                *(_QWORD *)(a1 + 776),
                *a5,
                v48,
                v49,
                v50,
                v51,
                &v18[v32 + 8],
                *((unsigned __int16 *)v18 + 1) - v32 - 8,
                1,
                v9,
                &v60);
              if ( ((v60 + 1) & 0xFFFFFFFD) != 0 )
              {
                goto LABEL_98;
              }
            }
            if ( !SepSidInToken(a1, 0LL, (unsigned __int8 *)v18 + 8, 1, v9, v69) )
            {
              goto LABEL_98;
            }
LABEL_95:
            v55 = 2;
LABEL_96:
            v23 = 0;
LABEL_97:
            AuthzBasepAddAccessTypeList(v10, (unsigned int)v11, v23, v17, *((_DWORD *)v18 + 1), v55);
            goto LABEL_98;
          }
          goto LABEL_99;
        }
        goto LABEL_42;
      }
    }
    if ( SepSidInToken(
           a1,
           0LL,
           (unsigned __int8 *)&v18[16 * (*((_DWORD *)v18 + 2) & 1) + ((8LL * (*((_DWORD *)v18 + 2) & 2)) | 0xC)],
           1,
           v9,
           v69) )
    {
      if ( (*((_DWORD *)v18 + 2) & 1) != 0 && v18 != (char *)-12LL )
      {
        if ( (_DWORD)v66 )
        {
          if ( AuthzBasepObjectInTypeList((_DWORD *)v18 + 3, v10, v11, (__int64 *)va) )
          {
            AuthzBasepAddAccessTypeList(v10, (unsigned int)v11, v62, v17, *((_DWORD *)v18 + 1), 2);
          }
        }
        else
        {
          v42 = *(_QWORD *)(v10 + 40);
          v43 = *((_DWORD *)v18 + 1) & ~*(_DWORD *)(v10 + 28);
          *(_DWORD *)(v10 + 32) |= v43;
          AuthzBasepSetAccessReasons(v43, 0x20000, v17, v42, 0);
        }
        goto LABEL_99;
      }
LABEL_33:
      v56 = 2;
LABEL_54:
      AuthzBasepAddAccessTypeList(v10, (unsigned int)v11, 0, v17, *((_DWORD *)v18 + 1), v56);
    }
LABEL_99:
    result = *((unsigned __int16 *)v18 + 1);
    ++v17;
    v18 += result;
  }
  if ( v9 && (_DWORD)v11 )
  {
    v52 = (_DWORD *)(v10 + 28);
    v53 = ~(_DWORD)v67;
    v54 = v11;
    do
    {
      result = *(v52 - 1) & (*v52 | (unsigned int)v53);
      *v52 = result;
      v52 += 12;
      --v54;
    }
    while ( v54 );
  }
  return result;
}
