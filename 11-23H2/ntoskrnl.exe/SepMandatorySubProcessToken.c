/*
 * XREFs of SepMandatorySubProcessToken
 * Callers:
 *     SeSubProcessToken
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     ObQuerySecurityObject
 *     PsReferenceProcessFilePointer
 *     RtlCreateSecurityDescriptor
 *     RtlFindAceByType
 *     RtlSidDominates
 *     SepLocateTokenIntegrity
 *     SeTokenIsAdmin
 */

__int64 __fastcall SepMandatorySubProcessToken(_DWORD *Token, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r14d
  _QWORD *v5; // r15
  int v6; // eax
  int SecurityObject; // ebx
  void *v10; // r12
  _BYTE *v11; // rdi
  __int16 v12; // ax
  __int64 v13; // rax
  ACL *v14; // rcx
  char *AceByType; // rax
  _BYTE *Pool2; // rax
  unsigned __int8 *v18; // r14
  PSID *TokenIntegrity; // rax
  PSID *v20; // r15
  int v21; // eax
  int v22; // ecx
  PSID v23; // rax
  int v24; // eax
  unsigned int v25; // ecx
  int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // rax
  _QWORD *v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // eax
  __int64 *v33; // r8
  __int64 v34; // r11
  __int64 v35; // r9
  int v36; // ecx
  __int64 v37; // r10
  int v38; // edx
  __int64 v39; // rcx
  unsigned int v40; // eax
  int v41; // eax
  int v42; // eax
  unsigned int v43; // ecx
  int v44; // eax
  unsigned int v45; // eax
  BOOLEAN Dominates[4]; // [rsp+30h] [rbp-99h] BYREF
  int NumberOfBytes[3]; // [rsp+34h] [rbp-95h] BYREF
  _QWORD *v48; // [rsp+40h] [rbp-89h]
  _BYTE SecurityDescriptor[128]; // [rsp+50h] [rbp-79h] BYREF

  v4 = 0;
  v48 = a4;
  *a4 = 0LL;
  v5 = a4;
  v6 = *(_DWORD *)(a3 + 2172);
  *(_QWORD *)&NumberOfBytes[1] = 0LL;
  Dominates[0] = 0;
  SecurityObject = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( (v6 & 1) != 0 || (*(_DWORD *)(a2 + 212) & 2) == 0 )
  {
    goto LABEL_13;
  }
  SecurityObject = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)a3, (unsigned __int64 *)&NumberOfBytes[1]);
  if ( SecurityObject < 0
    || (NumberOfBytes[0] = 128,
        v11 = SecurityDescriptor,
        SecurityObject = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u),
        SecurityObject < 0) )
  {
    v10 = *(void **)&NumberOfBytes[1];
    goto LABEL_14;
  }
  v10 = *(void **)&NumberOfBytes[1];
  SecurityObject = ObQuerySecurityObject(
                     *(__int64 *)&NumberOfBytes[1],
                     16,
                     (__int64)SecurityDescriptor,
                     128,
                     NumberOfBytes);
  if ( SecurityObject != -1073741789 )
  {
LABEL_6:
    if ( SecurityObject >= 0 && v11 )
    {
      v12 = *((_WORD *)v11 + 1);
      if ( (v12 & 0x10) != 0 )
      {
        if ( v12 >= 0 )
        {
          v14 = (ACL *)*((_QWORD *)v11 + 3);
LABEL_12:
          AceByType = (char *)RtlFindAceByType(v14, 0x11u, 0LL);
          if ( AceByType )
          {
            v18 = (unsigned __int8 *)(AceByType + 8);
            TokenIntegrity = (PSID *)SepLocateTokenIntegrity(a2);
            v20 = TokenIntegrity;
            if ( !TokenIntegrity )
            {
              goto LABEL_43;
            }
            SecurityObject = RtlSidDominates(*TokenIntegrity, v18, Dominates);
            if ( SecurityObject < 0 )
            {
              goto LABEL_14;
            }
            if ( Dominates[0] )
            {
              v21 = v18[1];
              if ( (_BYTE)v21 )
              {
                v22 = *(_DWORD *)&v18[4 * (v21 - 1) + 8];
              }
              else
              {
                v22 = 0;
              }
              *((_DWORD *)*v20 + 2) = v22;
              v23 = *v20;
              v5 = v48;
              *v48 = v23;
              v24 = v18[1];
              if ( (_BYTE)v24 )
              {
                v25 = *(_DWORD *)&v18[4 * (v24 - 1) + 8];
                v4 = 0;
              }
              else
              {
                v4 = 0;
                v25 = 0;
              }
              v26 = *(_DWORD *)(a2 + 200);
              if ( v25 >= 0x2000 )
              {
                v27 = v26 | 0x2000;
              }
              else
              {
                v27 = v26 & 0xFFFFDFFF;
              }
              *(_DWORD *)(a2 + 200) = v27;
            }
            else
            {
LABEL_43:
              v5 = v48;
              v4 = 0;
            }
          }
          goto LABEL_13;
        }
        v13 = *((unsigned int *)v11 + 3);
        if ( (_DWORD)v13 )
        {
          v14 = (ACL *)&v11[v13];
          goto LABEL_12;
        }
      }
      v14 = 0LL;
      goto LABEL_12;
    }
    SecurityObject = 0;
LABEL_13:
    if ( Token )
    {
      if ( (Token[50] & 0x1000) != 0 && !SeTokenIsAdmin(Token) )
      {
        *(_DWORD *)(a2 + 200) &= ~0x1000u;
        v28 = SepLocateTokenIntegrity(a2);
        v29 = (_QWORD *)v28;
        if ( v28 )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(a2 + 216) + 48LL);
          if ( v30 )
          {
            v34 = SepLocateTokenIntegrity(v30);
            if ( v34 )
            {
              v35 = *v33;
              v36 = *(unsigned __int8 *)(*v33 + 1);
              if ( (_BYTE)v36 )
              {
                v4 = *(_DWORD *)(v35 + 4LL * (unsigned int)(v36 - 1) + 8);
              }
              v37 = *(_QWORD *)v34;
              v38 = *(unsigned __int8 *)(*(_QWORD *)v34 + 1LL);
              v39 = (unsigned int)(v38 - 1);
              if ( (_BYTE)v38 )
              {
                v40 = *(_DWORD *)(v37 + 4 * v39 + 8);
              }
              else
              {
                v40 = 0;
              }
              if ( v4 > v40 )
              {
                v41 = 0;
                if ( (_BYTE)v38 )
                {
                  v41 = *(_DWORD *)(v37 + 4 * v39 + 8);
                }
                *(_DWORD *)(v35 + 8) = v41;
                *v5 = *v33;
                v42 = *(unsigned __int8 *)(*(_QWORD *)v34 + 1LL);
                if ( (_BYTE)v42 )
                {
                  v43 = *(_DWORD *)(*(_QWORD *)v34 + 4LL * (unsigned int)(v42 - 1) + 8);
                }
                else
                {
                  v43 = 0;
                }
                v44 = *(_DWORD *)(a2 + 200);
                if ( v43 >= 0x2000 )
                {
                  v45 = v44 | 0x2000;
                }
                else
                {
                  v45 = v44 & 0xFFFFDFFF;
                }
                *(_DWORD *)(a2 + 200) = v45;
              }
            }
          }
          else
          {
            v31 = *(_QWORD *)v28;
            v32 = *(unsigned __int8 *)(*(_QWORD *)v28 + 1LL);
            if ( (_BYTE)v32 && *(_DWORD *)(v31 + 4LL * (unsigned int)(v32 - 1) + 8) > 0x2000u )
            {
              *(_DWORD *)(v31 + 8) = 0x2000;
              *v5 = *v29;
            }
          }
        }
      }
    }
    goto LABEL_14;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes[0], '  eS');
  v11 = Pool2;
  if ( !Pool2 )
  {
    SecurityObject = -1073741801;
    goto LABEL_14;
  }
  SecurityObject = RtlCreateSecurityDescriptor(Pool2, 1u);
  if ( SecurityObject >= 0 )
  {
    SecurityObject = ObQuerySecurityObject((__int64)v10, 16, (__int64)v11, NumberOfBytes[0], NumberOfBytes);
    goto LABEL_6;
  }
LABEL_14:
  if ( v10 )
  {
    ObfDereferenceObjectWithTag(v10, 'tlfD');
  }
  if ( v11 && v11 != SecurityDescriptor )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)SecurityObject;
}
