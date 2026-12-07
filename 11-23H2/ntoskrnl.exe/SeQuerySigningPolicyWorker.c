/*
 * XREFs of SeQuerySigningPolicyWorker
 * Callers:
 *     SeQuerySigningPolicy
 * Callees:
 *     AppModelPolicy_GetPolicy_Internal
 *     SepIsLockedDown
 *     SepIsNgenImage
 *     SeQueryInformationToken
 */

__int64 __fastcall SeQuerySigningPolicyWorker(
        PACCESS_TOKEN Token,
        unsigned __int16 *a2,
        char a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        unsigned __int8 *a8)
{
  int Policy_Internal; // ecx
  int v13; // edi
  unsigned __int8 v14; // cl
  unsigned __int8 *v15; // rax
  unsigned __int8 v17; // al
  unsigned __int8 v18; // cl
  unsigned __int8 v19; // dl
  char v20[4]; // [rsp+30h] [rbp-20h] BYREF
  PVOID TokenInformation; // [rsp+34h] [rbp-1Ch] BYREF
  _PS_PKG_CLAIM v22; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-8h] BYREF

  v20[0] = 0;
  v22 = 0LL;
  HIDWORD(TokenInformation) = 0;
  v23 = 0LL;
  Policy_Internal = AppModelPolicy_GetPolicy_Internal(Token, (__int64)a2, (int *)&TokenInformation + 1, &v22, &v23);
  if ( Policy_Internal >= 0 )
  {
    if ( (unsigned int)(HIDWORD(TokenInformation) - 3014657) > 1
      || HIDWORD(TokenInformation) == 3014658 && (unsigned int)LOBYTE(v22.Origin) - 4 > 1 )
    {
      v13 = a3 & 1;
    }
    else
    {
      v13 = a3 & 1;
      if ( !v13 )
      {
        if ( !LOBYTE(v22.Origin) || LOBYTE(v22.Origin) == 1 )
        {
          v14 = a5;
        }
        else
        {
          switch ( LOBYTE(v22.Origin) )
          {
            case 2u:
              *a6 = 8;
              *a7 = a5;
              goto LABEL_10;
            case 3u:
              v14 = 6;
              break;
            case 4u:
            case 5u:
              v19 = a5 != 0 ? 3 : 0;
              *a6 = v19;
              *a7 = v19;
              goto LABEL_10;
            case 6u:
              v14 = a5 != 2 ? 0 : 2;
              break;
            default:
              return 0;
          }
        }
        v15 = a6;
        goto LABEL_8;
      }
      if ( !a4 )
      {
        *a6 = 4;
        *a7 = 4;
        *a8 = 18;
        return 0;
      }
    }
    if ( a2 && SepIsNgenImage(a2) )
    {
      LODWORD(TokenInformation) = 0;
      Policy_Internal = SeQueryInformationToken(Token, TokenIsAppContainer, &TokenInformation);
      if ( Policy_Internal < 0 )
      {
        return (unsigned int)Policy_Internal;
      }
      *a6 = 11;
      if ( !v13 )
      {
        if ( !(_DWORD)TokenInformation )
        {
          *a7 = a5;
          *a8 = a5 >= 2u ? 0x21 : 0;
          return 0;
        }
        Policy_Internal = SepIsLockedDown(a5, v20);
        if ( Policy_Internal < 0 )
        {
          return (unsigned int)Policy_Internal;
        }
        if ( v20[0] )
        {
          v14 = 6;
        }
        else
        {
          v14 = a5 != 2 ? 0 : 2;
        }
        goto LABEL_9;
      }
      if ( !a4 )
      {
        *a7 = (_DWORD)TokenInformation != 0 ? 6 : 8;
        *a8 = 33;
        return 0;
      }
    }
    else if ( !v13 )
    {
      v14 = a5;
      v15 = a6;
LABEL_8:
      *v15 = v14;
LABEL_9:
      *a7 = v14;
LABEL_10:
      *a8 = 0;
      return 0;
    }
    v17 = a4;
    if ( !a4 )
    {
      v17 = 18;
    }
    *a8 = v17;
    *a6 = *((_BYTE *)&SeProtectedMapping + 2 * ((unsigned __int64)v17 >> 4));
    *a7 = *((_BYTE *)&SeProtectedMapping + 2 * ((unsigned __int64)*a8 >> 4) + 1);
    v18 = *a6;
    if ( a5 > *a6 )
    {
      v18 = a5;
    }
    *a6 = v18;
    if ( a5 > *a7 )
    {
      *a7 = a5;
    }
    return 0;
  }
  return (unsigned int)Policy_Internal;
}
