/*
 * XREFs of ?vSpAddOpaqueRects@@YAXJJJJJJAEAVRGNMEMOBJTMP@@0AEAVRGNOBJ@@@Z
 * Callers:
 *     ?vSpComputeClipEffective@@YAXPEAVSPRITE@@AEAVRGNOBJ@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall vSpAddOpaqueRects(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        struct RGNMEMOBJTMP *a7,
        struct RGNMEMOBJTMP *a8,
        struct RGNOBJ *a9)
{
  int v9; // eax
  int v11; // ecx
  int v14; // eax
  int v15; // r13d
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  int v20; // [rsp+28h] [rbp-18h] BYREF
  int v21; // [rsp+2Ch] [rbp-14h]
  int v22; // [rsp+30h] [rbp-10h]
  int v23; // [rsp+34h] [rbp-Ch]

  v9 = a3;
  v11 = a5;
  if ( a2 == a4 )
  {
    v20 = a3;
    v14 = a2 + 1;
    goto LABEL_20;
  }
  if ( a3 )
  {
    v22 = a5;
    v15 = a4 + 1;
    v23 = a4 + 1;
    v20 = a3;
    v21 = a4;
    RGNOBJ::vSet((__int64)a8, (__int64)&v20);
    LOBYTE(v16) = 14;
    if ( (unsigned int)RGNOBJ::bMerge((__int64)a7, (__int64)a9, (__int64)a8, v16) )
    {
      RGNOBJ::vSwap((__int64)a7, (__int64)a9);
    }
    else
    {
      RGNOBJ::vSet((__int64)a7);
    }
    v11 = a5;
    if ( a2 <= v15 )
    {
      goto LABEL_17;
    }
    v9 = a3;
  }
  else
  {
    if ( a2 <= a4 )
    {
      goto LABEL_17;
    }
    v15 = a4 + 1;
  }
  v20 = 0;
  v22 = v11;
  v23 = a2;
  if ( !v9 )
  {
    v15 = a4;
  }
  v21 = v15;
  RGNOBJ::vSet((__int64)a8, (__int64)&v20);
  LOBYTE(v17) = 14;
  if ( (unsigned int)RGNOBJ::bMerge((__int64)a7, (__int64)a9, (__int64)a8, v17) )
  {
    RGNOBJ::vSwap((__int64)a7, (__int64)a9);
  }
  else
  {
    RGNOBJ::vSet((__int64)a7);
  }
  v11 = a5;
LABEL_17:
  if ( a1 && a1 != v11 )
  {
    v20 = 0;
    v14 = a2 + 1;
LABEL_20:
    v22 = a1;
    v21 = a2;
    v23 = v14;
    RGNOBJ::vSet((__int64)a8, (__int64)&v20);
    LOBYTE(v18) = 14;
    if ( (unsigned int)RGNOBJ::bMerge((__int64)a7, (__int64)a9, (__int64)a8, v18) )
    {
      RGNOBJ::vSwap((__int64)a7, (__int64)a9);
    }
    else
    {
      RGNOBJ::vSet((__int64)a7);
    }
  }
}
