/*
 * XREFs of AuthzBasepAddSecurityAttributeValues
 * Callers:
 *     AuthzBasepAddSecurityAttribute
 * Callees:
 *     AuthzBasepAddSecurityAttributeValueToLists
 *     AuthzBasepAllocateSecurityAttributeValue
 *     AuthzBasepFindSecurityAttributeValue
 *     AuthzBasepRemoveSecurityAttributeValueFromLists
 *     memmove
 */

__int64 __fastcall AuthzBasepAddSecurityAttributeValues(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r12
  unsigned __int16 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 SecurityAttributeValue; // rax
  _QWORD *v10; // r14
  __int64 v11; // rdx
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // rdx
  int v18; // eax
  unsigned int v19; // edx

  if ( *(_WORD *)(a1 + 48) == *(_WORD *)(a2 + 16) )
  {
    v4 = 0;
    v5 = 0LL;
    if ( *(_DWORD *)(a2 + 24) )
    {
      while ( 1 )
      {
        v6 = *(_WORD *)(a1 + 48);
        if ( v6 == 1 || *(_WORD *)(a1 + 48) == 2 )
        {
          break;
        }
        if ( *(_WORD *)(a1 + 48) == 3 )
        {
          v7 = *(_QWORD *)(a2 + 32) + 16LL * (unsigned int)v5;
          goto LABEL_6;
        }
        if ( *(_WORD *)(a1 + 48) == 4 )
        {
          v7 = *(_QWORD *)(a2 + 32) + 24 * v5;
          goto LABEL_6;
        }
        if ( *(_WORD *)(a1 + 48) != 5 )
        {
          if ( *(_WORD *)(a1 + 48) == 6 )
          {
            break;
          }
          if ( *(_WORD *)(a1 + 48) != 16 )
          {
            return (unsigned int)-1073741811;
          }
        }
        v10 = (_QWORD *)(a2 + 32);
        v8 = (unsigned int)v5;
        SecurityAttributeValue = AuthzBasepFindSecurityAttributeValue(
                                   a1,
                                   *(_QWORD *)(a2 + 32) + 16LL * (unsigned int)v5,
                                   v6);
LABEL_7:
        v4 = 0;
        v11 = SecurityAttributeValue;
        if ( !SecurityAttributeValue )
        {
          switch ( *(_WORD *)(a2 + 16) )
          {
            case 3:
              v11 = *(unsigned __int16 *)(*v10 + 16LL * (unsigned int)v5);
              break;
            case 4:
              v11 = *(unsigned __int16 *)(*v10 + 24LL * (unsigned int)v5 + 8);
              break;
            case 5:
            case 0x10:
              v11 = *(unsigned int *)(*(_QWORD *)(a2 + 32) + 16 * v8 + 8);
              break;
          }
          v12 = AuthzBasepAllocateSecurityAttributeValue(v11, v11);
          v13 = v12;
          if ( !v12 )
          {
            return (unsigned int)-1073741670;
          }
          switch ( *(_WORD *)(a2 + 16) )
          {
            case 1:
            case 2:
LABEL_15:
              *((_QWORD *)v12 + 5) = *(_QWORD *)(*v10 + 8 * v8);
              goto LABEL_16;
            case 3:
              v15 = v12 + 16;
              v16 = *(unsigned __int16 *)(*v10 + 16LL * (unsigned int)v5);
              *((_WORD *)v12 + 20) = v16;
              *((_WORD *)v12 + 21) = v16;
              *((_QWORD *)v12 + 6) = v12 + 16;
              v17 = *(const void **)(*v10 + 16LL * (unsigned int)v5 + 8);
              break;
            case 4:
              *((_QWORD *)v12 + 5) = *(_QWORD *)(*v10 + 24 * v8);
              v15 = v12 + 16;
              v19 = *(unsigned __int16 *)(*v10 + 24 * v8 + 8);
              *((_WORD *)v12 + 24) = v19;
              v16 = v19;
              *((_QWORD *)v12 + 7) = v12 + 16;
              v17 = *(const void **)(*v10 + 24 * v8 + 16);
              break;
            default:
              if ( *(_WORD *)(a2 + 16) != 5 )
              {
                if ( *(_WORD *)(a2 + 16) == 6 )
                {
                  goto LABEL_15;
                }
                if ( *(_WORD *)(a2 + 16) != 16 )
                {
LABEL_16:
                  AuthzBasepAddSecurityAttributeValueToLists(a1, v13, 0, 1);
                  goto LABEL_17;
                }
              }
              v15 = v12 + 16;
              v16 = *(unsigned int *)(*v10 + 16 * v8 + 8);
              v12[12] = v16;
              *((_QWORD *)v12 + 5) = v12 + 16;
              v17 = *(const void **)(*v10 + 16 * v8);
              break;
          }
          memmove(v15, v17, v16);
          goto LABEL_16;
        }
        v18 = *(_DWORD *)(SecurityAttributeValue + 32);
        if ( (v18 & 4) == 0 )
        {
          return (unsigned int)-1073741771;
        }
        *(_DWORD *)(v11 + 32) = v18 & 0xFFFFFFFB;
        AuthzBasepRemoveSecurityAttributeValueFromLists((_DWORD *)a1, (__int64 *)v11, 0);
        --*(_DWORD *)(a1 + 64);
LABEL_17:
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= *(_DWORD *)(a2 + 24) )
        {
          return v4;
        }
      }
      v7 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8 * v5);
LABEL_6:
      v8 = (unsigned int)v5;
      SecurityAttributeValue = AuthzBasepFindSecurityAttributeValue(a1, v7, v6);
      v10 = (_QWORD *)(a2 + 32);
      goto LABEL_7;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
