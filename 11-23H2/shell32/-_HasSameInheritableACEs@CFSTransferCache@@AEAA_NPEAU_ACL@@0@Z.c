/*
 * XREFs of ?_HasSameInheritableACEs@CFSTransferCache@@AEAA_NPEAU_ACL@@0@Z @ 0x1805512D0
 * Callers:
 *     ?CompareInheritableDacls@CFSTransferCache@@UEAAJPEBG0PEAH@Z @ 0x180548C10 (-CompareInheritableDacls@CFSTransferCache@@UEAAJPEBG0PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801690AC (memcmp_0.c)
 */

char __fastcall CFSTransferCache::_HasSameInheritableACEs(CFSTransferCache *this, struct _ACL *a2, struct _ACL *a3)
{
  char v3; // bl
  DWORD v6; // ebp
  DWORD v7; // edi
  __int64 v8; // rax
  LPVOID v10; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pAce; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  if ( a2 && a3 )
  {
    v6 = 0;
    v7 = 0;
LABEL_4:
    v3 = 1;
    while ( v6 < a2->AceCount )
    {
      if ( !GetAce(a2, v6, &pAce) )
        return 0;
      if ( (*((_BYTE *)pAce + 1) & 3) != 0 )
      {
        v3 = 0;
        if ( v7 < a3->AceCount )
        {
          while ( GetAce(a3, v7, &v10) )
          {
            if ( (*((_BYTE *)v10 + 1) & 3) != 0 )
            {
              if ( ((*((unsigned __int8 *)v10 + 1) ^ *((unsigned __int8 *)pAce + 1)) & 0xFFFFFFE7) == 0
                && *(_BYTE *)pAce == *(_BYTE *)v10 )
              {
                v8 = *((unsigned __int16 *)pAce + 1);
                if ( (_WORD)v8 == *((_WORD *)v10 + 1) && !memcmp_0((char *)pAce + 4, (char *)v10 + 4, v8 - 4) )
                {
                  ++v7;
                  ++v6;
                  goto LABEL_4;
                }
              }
              goto LABEL_18;
            }
            if ( ++v7 >= a3->AceCount )
              return v3;
          }
          return v3;
        }
      }
LABEL_18:
      ++v6;
      if ( !v3 )
        return v3;
    }
    while ( v7 < a3->AceCount )
    {
      if ( !GetAce(a3, v7, &v10) || (*((_BYTE *)v10 + 1) & 3) != 0 )
        return 0;
      ++v7;
    }
  }
  return v3;
}
