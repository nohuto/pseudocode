/*
 * XREFs of EnumStateChooseNext @ 0x18017BD8C
 * Callers:
 *     EnumStateGetNextEnum @ 0x18017C33C (EnumStateGetNextEnum.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x18005DC1C (EnumSubtreeStateClear.c)
 *     EnumClassKey @ 0x1800811E8 (EnumClassKey.c)
 *     EnumStateCompareSubtrees @ 0x18017BEF8 (EnumStateCompareSubtrees.c)
 */

NTSTATUS __fastcall EnumStateChooseNext(__int64 a1, int a2, int a3, int a4, int a5, void ***a6)
{
  int v6; // r13d
  int v8; // ebp
  int v10; // edi
  int v11; // r14d
  int v12; // r15d
  void *v13; // rcx
  NTSTATUS result; // eax
  void *v15; // rcx
  NTSTATUS v16; // eax

  v6 = 0;
  v8 = a3;
  v10 = -2147483622;
  if ( a3 == a4 )
    return v10;
  while ( 1 )
  {
    v11 = 0;
    v12 = 0;
    v10 = -2147483622;
    if ( v6 )
      EnumSubtreeStateClear(*a6);
    v13 = *(void **)(a1 + 40);
    if ( v13 )
    {
      if ( *(_QWORD *)(a1 + 64) )
        goto LABEL_6;
      if ( !*(_DWORD *)(a1 + 80) )
      {
        result = EnumClassKey(v13, a1 + 64);
        v10 = result;
        if ( result >= 0 )
        {
LABEL_6:
          v11 = 1;
          goto LABEL_13;
        }
        if ( result != -2147483622 )
          return result;
        if ( a5 <= 0 )
        {
          *(_DWORD *)(a1 + 76) += a5;
          v12 = 1;
        }
        else
        {
          *(_DWORD *)(a1 + 80) = 1;
        }
      }
    }
LABEL_13:
    v15 = *(void **)(a1 + 48);
    if ( v15 )
    {
      if ( *(_QWORD *)(a1 + 376) )
        goto LABEL_24;
      if ( !*(_DWORD *)(a1 + 392) )
      {
        v16 = EnumClassKey(v15, a1 + 376);
        v10 = v16;
        if ( v16 >= 0 )
          goto LABEL_24;
        if ( v16 == -2147483622 )
        {
          if ( a5 <= 0 )
          {
            *(_DWORD *)(a1 + 388) += a5;
            v12 = 1;
          }
          else
          {
            *(_DWORD *)(a1 + 392) = 1;
          }
        }
      }
    }
    if ( !v11 )
    {
      if ( !v12 )
        return v10;
      goto LABEL_30;
    }
LABEL_24:
    if ( *(_DWORD *)(a1 + 80) && *(_DWORD *)(a1 + 392) && a5 < 0 )
      v8 = a4 - a5;
    v10 = EnumStateCompareSubtrees(a1, (unsigned int)a5, a6);
    if ( v10 < 0 )
      break;
    v6 = 1;
LABEL_30:
    v8 += a5;
    if ( v8 == a4 )
      return v10;
  }
  *(_DWORD *)(a1 + 56) = a2;
  return v10;
}
