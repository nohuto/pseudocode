/*
 * XREFs of EQoSpPolicyValidateTranslationTable
 * Callers:
 *     EQoSProcessPolicyChangeNotification
 * Callees:
 *     RtlStringCbLengthW
 */

char __fastcall EQoSpPolicyValidateTranslationTable(_DWORD *a1, int a2, int a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  unsigned int v6; // ebp
  unsigned __int64 v7; // r11
  __int64 v8; // r14
  unsigned int *v9; // rdi
  int v10; // esi
  unsigned int v11; // r15d
  __int64 v12; // rax
  unsigned int v13; // r11d
  __int64 v14; // rax
  size_t pcbLength; // [rsp+50h] [rbp+8h] BYREF

  v4 = (unsigned int)a1[3];
  v5 = (unsigned int)a1[4];
  v6 = a1[2];
  if ( (_DWORD)v4 == a2 && (_DWORD)v5 + a2 == a3 && (unsigned int)v5 <= 0x200000 )
  {
    v7 = 8LL * v6;
    if ( v7 <= 0xFFFFFFFF )
    {
      if ( (_DWORD)v7 )
      {
        if ( (unsigned int)v7 < (unsigned int)v5 && (v5 & 1) == 0 )
        {
          v8 = (unsigned int)v4;
          if ( !*(_WORD *)((char *)a1 + v4 + v5 - 2) )
          {
            v9 = (_DWORD *)((char *)a1 + v4);
            v10 = 0;
            v11 = v5 - 2;
            if ( !v6 )
            {
              return 1;
            }
            while ( 1 )
            {
              v12 = *v9;
              pcbLength = 0LL;
              if ( (unsigned int)v12 < (unsigned int)v7 )
              {
                break;
              }
              if ( (unsigned int)v12 > v11 )
              {
                break;
              }
              if ( (v12 & 1) != 0 )
              {
                break;
              }
              if ( RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v12 + v8), v11 - v12 + 2, &pcbLength) < 0 )
              {
                break;
              }
              if ( !pcbLength )
              {
                break;
              }
              v14 = v9[1];
              if ( (unsigned int)v14 < v13
                || (unsigned int)v14 > v11
                || (v14 & 1) != 0
                || RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v14 + v8), v11 - v14 + 2, &pcbLength) < 0
                || !pcbLength )
              {
                break;
              }
              v9 += 2;
              if ( ++v10 >= v6 )
              {
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
