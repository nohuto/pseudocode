/*
 * XREFs of EnumStateCompareSubtrees @ 0x18017BEF8
 * Callers:
 *     EnumStateChooseNext @ 0x18017BD8C (EnumStateChooseNext.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x18005DC1C (EnumSubtreeStateClear.c)
 */

__int64 __fastcall EnumStateCompareSubtrees(__int64 a1, int a2, void ***a3)
{
  void **v4; // r15
  __int64 v5; // rcx
  void **v8; // rdi
  _WORD *v9; // rdx
  int v10; // eax
  unsigned int *v11; // rbx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v15; // eax
  void **v16; // rcx
  int v17; // eax
  UNICODE_STRING v18; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v19; // [rsp+30h] [rbp-18h] BYREF

  v4 = (void **)(a1 + 376);
  v5 = *(_QWORD *)(a1 + 376);
  v8 = (void **)(a1 + 64);
  if ( v5 )
  {
    v9 = *v8;
    if ( *v8 )
    {
      v18.Buffer = (PWCH)(v5 + 24);
      v18.Length = *(_WORD *)(v5 + 20);
      v19.Buffer = v9 + 12;
      v19.Length = v9[10];
      v10 = a2 * RtlCompareUnicodeString(&v19, &v18, 1u);
      if ( v10 >= 0 )
      {
        if ( v10 > 0 )
        {
          v11 = (unsigned int *)(a1 + 24);
          v8 = v4;
          v12 = *v11 & 0xFFFFFFF9 | 4;
LABEL_12:
          *a3 = v8;
          goto LABEL_19;
        }
        v13 = *(_DWORD *)(a1 + 388);
        if ( v13 || a2 >= 0 )
          *(_DWORD *)(a1 + 388) = a2 + v13;
        else
          *(_DWORD *)(a1 + 392) = 1;
        EnumSubtreeStateClear(v4);
      }
      v11 = (unsigned int *)(a1 + 24);
      v12 = *v11 & 0xFFFFFFF9 | 2;
      goto LABEL_12;
    }
  }
  if ( !*v8 && !v5 )
    return 2147483674LL;
  v11 = (unsigned int *)(a1 + 24);
  v15 = *v11;
  if ( v5 )
  {
    *a3 = v4;
    v12 = v15 & 0xFFFFFFF9 | 4;
  }
  else
  {
    *a3 = v8;
    v12 = v15 & 0xFFFFFFF9 | 2;
  }
LABEL_19:
  *v11 = v12;
  v16 = *a3;
  v17 = *((_DWORD *)*a3 + 3);
  if ( v17 || a2 >= 0 )
    *((_DWORD *)v16 + 3) = a2 + v17;
  else
    *((_DWORD *)v16 + 4) = 1;
  return 0LL;
}
