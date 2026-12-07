/*
 * XREFs of AuthzBasepQuerySecurityAttributesToken
 * Callers:
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     NtQueryInformationToken
 *     SepInternalQuerySecurityAttributesTokenEx
 * Callees:
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepGetSecurityAttributesCopyoutBufferSize
 *     memset
 */

int __fastcall AuthzBasepQuerySecurityAttributesToken(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4,
        size_t Size,
        _DWORD *a6)
{
  _DWORD *v6; // r14
  unsigned int v7; // r10d
  _QWORD *v12; // rax
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // dx
  int result; // eax
  int v16; // ebp
  size_t v17; // r15
  ULONGLONG v18; // [rsp+60h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  v18 = 0LL;
  *a6 = 0;
  if ( *a1 )
  {
    if ( a3 )
    {
      v12 = (_QWORD *)(a2 + 8);
      while ( 1 )
      {
        v13 = *((_WORD *)v12 - 4);
        if ( !v13 )
        {
          return -1073741811;
        }
        v14 = *((_WORD *)v12 - 3);
        if ( !v14 || v13 > v14 || !*v12 )
        {
          return -1073741811;
        }
        ++v7;
        v12 += 2;
        if ( v7 >= a3 )
        {
          goto LABEL_9;
        }
      }
    }
    else
    {
LABEL_9:
      result = AuthzBasepGetSecurityAttributesCopyoutBufferSize(a1, a2, a3, &v18);
      if ( result >= 0 )
      {
        v16 = v18;
        if ( v18 )
        {
          v17 = (unsigned int)Size;
          if ( (unsigned int)Size < v18 )
          {
            result = -1073741789;
            *v6 = v18;
          }
          else
          {
            memset(a4, 0, (unsigned int)Size);
            result = AuthzBasepCopyoutSecurityAttributes(a1, a2, a3, a4, v17);
            *v6 = v16;
          }
        }
        else
        {
          return -1073741811;
        }
      }
    }
  }
  else
  {
    if ( (unsigned int)Size < 0x10 )
    {
      v7 = -1073741789;
    }
    else
    {
      *a4 = 0LL;
      *(_WORD *)a4 = 1;
    }
    *v6 = 16;
    return v7;
  }
  return result;
}
