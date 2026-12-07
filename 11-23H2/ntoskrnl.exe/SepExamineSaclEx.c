/*
 * XREFs of SepExamineSaclEx
 * Callers:
 *     SepAccessCheckAndAuditAlarm
 *     SepExamineGlobalSaclEx
 * Callees:
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepObjectInTypeList
 *     ExFreePoolWithTag
 *     memcmp
 *     SepSetAuditInfoForObjectType
 *     SepSidInToken
 */

void __fastcall SepExamineSaclEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        int *a8,
        _DWORD *a9,
        unsigned __int8 *a10,
        char a11,
        _BYTE *a12,
        _BYTE *a13)
{
  _DWORD *v13; // r12
  __int64 v14; // r10
  _BYTE *v16; // r9
  __int64 v17; // r11
  _BYTE *v19; // r8
  int *v20; // r15
  char v21; // r13
  _WORD *v22; // rcx
  int v23; // eax
  unsigned int v24; // ecx
  char *v25; // r14
  char v26; // bp
  char v27; // al
  int v28; // edi
  bool v29; // zf
  unsigned int j; // ebx
  int v31; // r15d
  __int64 v32; // rbx
  __int64 v33; // rdi
  unsigned __int8 *v34; // rbx
  _DWORD *v35; // rdi
  unsigned int v36; // ebx
  char v37; // al
  int *v38; // rdi
  unsigned int v39; // eax
  _WORD *v40; // rbx
  unsigned int v41; // edi
  _QWORD *v42; // rax
  void *v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  unsigned int i; // ebx
  unsigned int Size; // [rsp+60h] [rbp-78h]
  char Size_4; // [rsp+64h] [rbp-74h]
  int v50; // [rsp+68h] [rbp-70h] BYREF
  int v51; // [rsp+6Ch] [rbp-6Ch] BYREF
  unsigned int v52; // [rsp+70h] [rbp-68h]
  _DWORD *v53; // [rsp+78h] [rbp-60h] BYREF
  char *v54; // [rsp+80h] [rbp-58h]
  unsigned int v55; // [rsp+E0h] [rbp+8h]

  v51 = -1;
  v13 = 0LL;
  v14 = a3;
  v53 = 0LL;
  v16 = a13;
  v17 = a2;
  Size = 0;
  v19 = a12;
  *a12 = 0;
  *a13 = 0;
  if ( a1 )
  {
    v52 = *(unsigned __int16 *)(a1 + 4);
    if ( v52 )
    {
      v20 = a8;
      v21 = 0;
      Size_4 = 0;
      if ( (a4 & 0x2000000) != 0 )
      {
        v21 = 0x80;
        if ( *a8 >= 0 )
        {
          v21 = 64;
        }
        Size_4 = v21;
      }
      v22 = **(_WORD ***)(v14 + 152);
      if ( *v22 == *(_WORD *)SeAnonymousLogonSid )
      {
        v23 = memcmp(v22, SeAnonymousLogonSid, 4LL * *((unsigned __int8 *)SeAnonymousLogonSid + 1) + 8);
        v19 = a12;
        v16 = a13;
        v14 = a3;
        v17 = a2;
        if ( !v23 )
        {
          Size = 4 * *((unsigned __int8 *)SeWorldSid + 1) + 8;
        }
      }
      v24 = 0;
      v25 = (char *)(a1 + 8);
      v55 = 0;
      v54 = (char *)(a1 + 8);
      while ( 1 )
      {
        if ( (*v19 || *v16) && a6 <= 1 )
        {
LABEL_80:
          if ( v13 )
          {
            AuthzBasepFreeSecurityAttributesList(v13);
            ExFreePoolWithTag(v13, 0);
          }
          return;
        }
        v26 = v25[1];
        if ( (v26 & 8) != 0 )
        {
          goto LABEL_79;
        }
        v50 = -1;
        v27 = *v25;
        if ( *v25 == 2 )
        {
          break;
        }
        if ( v27 == 7 )
        {
          v31 = *((_DWORD *)v25 + 1);
          v32 = *((_DWORD *)v25 + 2) & 1;
          v33 = -(__int64)((_DWORD)v32 != 0);
          v34 = (unsigned __int8 *)&v25[16 * v32 + ((8LL * (*((_DWORD *)v25 + 2) & 2)) | 0xC)];
          v35 = (_DWORD *)((unsigned __int64)(v25 + 12) & v33);
          if ( v35 )
          {
            if ( SepSidInToken(v14, a10, v34, 1, 0, a11)
              || Size && *(_WORD *)SeWorldSid == *(_WORD *)v34 && !memcmp(SeWorldSid, v34, Size) )
            {
              v37 = AuthzBasepObjectInTypeList(v35, a5, a6, &v50);
              v38 = a8;
              if ( !v37 )
              {
                goto LABEL_73;
              }
              v39 = v50;
              goto LABEL_74;
            }
            goto LABEL_76;
          }
          if ( !SepSidInToken(v14, a10, v34, 1, 0, a11)
            && (!Size || *(_WORD *)SeWorldSid != *(_WORD *)v34 || memcmp(SeWorldSid, v34, Size)) )
          {
            goto LABEL_76;
          }
          v36 = 0;
          if ( !a6 )
          {
            goto LABEL_76;
          }
          do
          {
            SepSetAuditInfoForObjectType(v26, v31, a4, a5, a6, a7, v36++, (__int64)a8, (__int64)a9, a12, a13);
          }
          while ( v36 < a6 );
LABEL_33:
          v25 = v54;
          v13 = v53;
          v21 = Size_4;
          goto LABEL_76;
        }
        if ( v27 == 13 )
        {
          v31 = *((_DWORD *)v25 + 1);
          v40 = v25 + 8;
          v41 = 4 * (unsigned __int8)v25[9] + 8;
          if ( v17 && !v13 )
          {
            AuthzBasepInitializeResourceClaimsFromSacl(v17, (__int64)&v53);
            v19 = a12;
            v24 = v55;
            v13 = v53;
          }
          if ( (int)(*((unsigned __int16 *)v25 + 1) - v41 - 8) <= 0 )
          {
            goto LABEL_78;
          }
          v42 = *(_QWORD **)(a3 + 1096);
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
            a3,
            *(_QWORD *)(a3 + 776),
            v13,
            v43,
            v44,
            v45,
            v46,
            (_WORD *)((char *)v40 + v41),
            *((unsigned __int16 *)v25 + 1) - v41 - 8,
            1,
            0,
            &v51);
          if ( v51 != 1
            || !SepSidInToken(a3, a10, (unsigned __int8 *)v25 + 8, 1, 0, a11)
            && (!Size || *(_WORD *)SeWorldSid != *v40 || memcmp(SeWorldSid, v25 + 8, Size)) )
          {
            goto LABEL_76;
          }
          v38 = a8;
          if ( a6 )
          {
            for ( i = 0; i < a6; ++i )
            {
              SepSetAuditInfoForObjectType(v26, v31, a4, a5, a6, a7, i, (__int64)a8, (__int64)a9, a12, a13);
            }
            v25 = v54;
            v13 = v53;
            v21 = Size_4;
LABEL_73:
            v39 = -1;
LABEL_74:
            if ( v39 != -1 )
            {
              SepSetAuditInfoForObjectType(v26, v31, a4, a5, a6, a7, v39, (__int64)v38, (__int64)a9, a12, a13);
            }
LABEL_76:
            v19 = a12;
LABEL_77:
            v24 = v55;
LABEL_78:
            v16 = a13;
            goto LABEL_79;
          }
          if ( *a8 >= 0 )
          {
            if ( (v26 & 0x40) == 0 || (v31 & *a9) == 0 && v21 != 64 )
            {
              goto LABEL_76;
            }
            goto LABEL_67;
          }
          if ( v26 >= 0 )
          {
            goto LABEL_76;
          }
          v29 = (v31 & a4) == 0;
LABEL_28:
          if ( v29 && v21 != (char)0x80 )
          {
            goto LABEL_76;
          }
          v16 = a13;
          v19 = a12;
          v24 = v55;
          *a13 = 1;
        }
LABEL_79:
        ++v24;
        v20 = a8;
        v25 += *((unsigned __int16 *)v25 + 1);
        v14 = a3;
        v17 = a2;
        v55 = v24;
        v54 = v25;
        if ( v24 >= v52 )
        {
          goto LABEL_80;
        }
      }
      if ( !SepSidInToken(v14, a10, (unsigned __int8 *)v25 + 8, 1, 0, a11)
        && (!Size || *(_WORD *)SeWorldSid != *((_WORD *)v25 + 4) || memcmp(SeWorldSid, v25 + 8, Size)) )
      {
        goto LABEL_76;
      }
      v28 = *((_DWORD *)v25 + 1);
      if ( a6 )
      {
        for ( j = 0; j < a6; ++j )
        {
          SepSetAuditInfoForObjectType(v26, v28, a4, a5, a6, a7, j, (__int64)v20, (__int64)a9, a12, a13);
        }
        goto LABEL_33;
      }
      if ( *v20 >= 0 )
      {
        if ( (v26 & 0x40) == 0 || (v28 & *a9) == 0 && v21 != 64 )
        {
          goto LABEL_76;
        }
LABEL_67:
        v19 = a12;
        *a12 = 1;
        goto LABEL_77;
      }
      if ( v26 >= 0 )
      {
        goto LABEL_76;
      }
      v29 = (v28 & a4) == 0;
      goto LABEL_28;
    }
  }
}
