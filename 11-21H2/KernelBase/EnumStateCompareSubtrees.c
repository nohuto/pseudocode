/*
 * XREFs of EnumStateCompareSubtrees @ 0x180048AC8
 * Callers:
 *     EnumStateChooseNext @ 0x1800486DC (EnumStateChooseNext.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x180048C14 (EnumSubtreeStateClear.c)
 */

__int64 __fastcall EnumStateCompareSubtrees(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v8; // r14
  __int64 v9; // rdx
  int v10; // eax
  unsigned int *v11; // rbx
  unsigned int v12; // eax
  int v13; // eax
  __int64 v15; // rdx
  unsigned int v16; // eax
  int v17; // eax
  UNICODE_STRING v18; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v19; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1 + 376;
  v5 = *(_QWORD *)(a1 + 376);
  if ( v5 )
  {
    v8 = a1 + 64;
    v9 = *(_QWORD *)(a1 + 64);
    if ( v9 )
    {
      v18.Buffer = (PWCH)(v5 + 24);
      v18.Length = *(_WORD *)(v5 + 20);
      v19.Buffer = (PWCH)(v9 + 24);
      v19.Length = *(_WORD *)(v9 + 20);
      v10 = a2 * RtlCompareUnicodeString(&v19, &v18, 1u);
      if ( v10 >= 0 )
      {
        if ( v10 > 0 )
        {
          v11 = (unsigned int *)(a1 + 24);
          v8 = v3;
          v12 = *v11 & 0xFFFFFFF9 | 4;
LABEL_6:
          *a3 = v8;
          v3 = v8;
          goto LABEL_7;
        }
        v17 = *(_DWORD *)(a1 + 388);
        if ( v17 || a2 >= 0 )
          *(_DWORD *)(a1 + 388) = a2 + v17;
        else
          *(_DWORD *)(a1 + 392) = 1;
        EnumSubtreeStateClear(v3);
      }
      v11 = (unsigned int *)(a1 + 24);
      v12 = *v11 & 0xFFFFFFF9 | 2;
      goto LABEL_6;
    }
  }
  v15 = a1 + 64;
  if ( !*(_QWORD *)(a1 + 64) && !v5 )
    return 2147483674LL;
  v11 = (unsigned int *)(a1 + 24);
  v16 = *v11;
  if ( v5 )
  {
    *a3 = v3;
    v12 = v16 & 0xFFFFFFF9 | 4;
  }
  else
  {
    *a3 = v15;
    v12 = v16 & 0xFFFFFFF9 | 2;
    v3 = v15;
  }
LABEL_7:
  *v11 = v12;
  v13 = *(_DWORD *)(v3 + 12);
  if ( v13 || a2 >= 0 )
    *(_DWORD *)(v3 + 12) = a2 + v13;
  else
    *(_DWORD *)(v3 + 16) = 1;
  return 0LL;
}
