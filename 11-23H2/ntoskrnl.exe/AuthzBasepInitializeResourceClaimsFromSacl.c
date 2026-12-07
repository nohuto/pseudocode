/*
 * XREFs of AuthzBasepInitializeResourceClaimsFromSacl
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeExamineSacl
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 *     SepExamineSaclEx
 *     SepFilterCheck
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepConvertRelativeToAbsoluteTokenAttribute
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepMemAlloc
 *     AuthzBasepQuerySecurityAttributesToken
 *     AuthzBasepSetSecurityAttributesToken
 *     ExFreePoolWithTag
 */

__int64 __fastcall AuthzBasepInitializeResourceClaimsFromSacl(__int64 a1, __int64 a2)
{
  int v3; // ebx
  unsigned int *v4; // rdi
  _DWORD *v5; // rax
  _DWORD *v6; // rsi
  __int64 v7; // r14
  _QWORD *v8; // rax
  unsigned int v9; // r12d
  int v11; // eax
  int v12; // r15d
  __int64 v13; // rdx
  int SecurityAttributesToken; // eax
  size_t v15; // [rsp+20h] [rbp-E0h]
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v19; // [rsp+50h] [rbp-B0h]
  unsigned int P[64]; // [rsp+60h] [rbp-A0h] BYREF

  v19 = (_QWORD *)a2;
  v17 = 2;
  NumberOfBytes = 256LL;
  v3 = 0;
  v18 = 0LL;
  v4 = P;
  v5 = AuthzBasepMemAlloc(0x30uLL, a2, 0x74416553u);
  v6 = v5;
  if ( !v5 )
  {
    return (unsigned int)-1073741801;
  }
  *v5 = 0;
  v7 = a1 + 8;
  v8 = v5 + 2;
  v6[6] = 0;
  v9 = 0;
  v8[1] = v8;
  *v8 = v8;
  *((_QWORD *)v6 + 5) = v6 + 8;
  *((_QWORD *)v6 + 4) = v6 + 8;
  if ( !*(_WORD *)(a1 + 4) )
  {
    goto LABEL_12;
  }
  do
  {
    if ( v4 && v4 != P )
    {
      ExFreePoolWithTag(v4, 0);
    }
    LODWORD(NumberOfBytes) = 256;
    v4 = P;
    if ( *(_BYTE *)v7 != 18 || (*(_BYTE *)(v7 + 1) & 8) != 0 )
    {
      goto LABEL_7;
    }
    v11 = 4 * *(unsigned __int8 *)(v7 + 9);
    v12 = *(unsigned __int16 *)(v7 + 2) - v11;
    v3 = AuthzBasepConvertRelativeToAbsoluteTokenAttribute(
           (unsigned int *)(v7 + 8 + (unsigned int)(v11 + 8)),
           v12 - 16,
           P,
           (unsigned int *)&NumberOfBytes);
    if ( v3 == -1073741789 )
    {
      v4 = (unsigned int *)AuthzBasepMemAlloc((unsigned int)NumberOfBytes, v13, 0x74416553u);
      if ( !v4 )
      {
        v3 = -1073741801;
LABEL_29:
        AuthzBasepFreeSecurityAttributesList(v6);
        ExFreePoolWithTag(v6, 0);
        return (unsigned int)v3;
      }
      v3 = AuthzBasepConvertRelativeToAbsoluteTokenAttribute(
             (unsigned int *)(v7 + 4 * (*(unsigned __int8 *)(v7 + 9) + 4LL)),
             v12 - 16,
             v4,
             (unsigned int *)&NumberOfBytes);
    }
    if ( v3 < 0 )
    {
      break;
    }
    *((_QWORD *)&v18 + 1) = v4;
    LOWORD(v18) = 1;
    DWORD1(v18) = 1;
    LODWORD(v15) = 0;
    SecurityAttributesToken = AuthzBasepQuerySecurityAttributesToken(
                                v6,
                                (__int64)v4,
                                1u,
                                0LL,
                                v15,
                                (_DWORD *)&NumberOfBytes + 1);
    v3 = SecurityAttributesToken;
    if ( SecurityAttributesToken == -1073741789 || SecurityAttributesToken == -1073741275 )
    {
      v3 = 0;
    }
    else if ( SecurityAttributesToken < 0 )
    {
      break;
    }
    if ( HIDWORD(NumberOfBytes) <= 0x10 )
    {
      v3 = AuthzBasepSetSecurityAttributesToken(v6, &v17, (__int64)&v18);
      if ( v3 < 0 )
      {
        break;
      }
    }
LABEL_7:
    ++v9;
    v7 += *(unsigned __int16 *)(v7 + 2);
  }
  while ( v9 < *(unsigned __int16 *)(a1 + 4) );
  if ( v4 && v4 != P )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v3 < 0 )
  {
    goto LABEL_29;
  }
LABEL_12:
  *v19 = v6;
  return (unsigned int)v3;
}
