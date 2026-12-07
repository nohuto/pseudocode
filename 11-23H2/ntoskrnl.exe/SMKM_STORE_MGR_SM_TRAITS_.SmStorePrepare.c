/*
 * XREFs of ?SmStorePrepare@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callers:
 *     SmFirstTimeInit
 * Callees:
 *     SmFpPreAllocate
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmStorePrepare(LONG *a1)
{
  int v2; // eax
  LONG v3; // edx
  __int64 result; // rax
  unsigned int i; // ecx
  unsigned int *v6; // rdx
  unsigned int *v7; // rax
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF
  int v11; // [rsp+3Ch] [rbp+14h]
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v10 = 1048832;
  v2 = 21;
  v8 = 1049217;
  v11 = 1049217;
  v3 = a1[464];
  if ( (v3 & 2) != 0 )
  {
    v2 = 1048597;
  }
  v9 = v2;
  if ( (v3 & 1) == 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      v6 = (unsigned int *)&v12;
      if ( !i )
      {
        v6 = &v10;
      }
      v7 = &v10;
      if ( !i )
      {
        v7 = &v8;
      }
      while ( v7 < v6 )
      {
        *v7++ &= 0xF00FFFFF;
      }
    }
  }
  result = SmFpPreAllocate(a1 + 386, &v8, 2u);
  if ( (int)result >= 0 )
  {
    result = SmFpPreAllocate(a1 + 356, &v10, 2u);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
