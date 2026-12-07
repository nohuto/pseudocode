/*
 * XREFs of ?InternalCombine@CRegion@@QEAAJAEBV1@W4CombineMode@1@@Z
 * Callers:
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 * Callees:
 *     ??0RGNCOREMEMOBJ@@QEAA@K@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     RGNCOREOBJ::bMerge__lambda_4f08034d680f118a0a3da8ec85dc396d___
 */

__int64 __fastcall CRegion::InternalCombine(__m128i **a1, __int64 a2, int a3)
{
  _DWORD *v4; // rdi
  int v5; // ecx
  unsigned int v6; // ebx
  int v7; // r14d
  __m128i *v9; // rbx
  __int64 v10; // rax
  __m128i *v11; // rax
  int v13[2]; // [rsp+30h] [rbp-10h] BYREF
  __m128i *v14; // [rsp+70h] [rbp+30h] BYREF
  __m128i *v15; // [rsp+88h] [rbp+48h] BYREF

  v4 = (_DWORD *)(a2 + 12);
  v5 = *((_DWORD *)a1 + 3);
  v6 = 0;
  v7 = a3;
  if ( v5 == 2 && *v4 == 2 )
  {
    goto LABEL_6;
  }
  if ( !*v4 )
  {
    if ( a3 != 5 )
    {
      goto LABEL_6;
    }
    goto LABEL_26;
  }
  if ( *v4 == 1 )
  {
    switch ( a3 )
    {
      case 1:
        goto LABEL_6;
      case 2:
LABEL_22:
        ((void (__fastcall *)(__m128i **))(*a1)[2].m128i_i64[0])(a1);
        goto LABEL_6;
      case 3:
        return (unsigned int)-2147020579;
    }
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        return (unsigned int)-1073741811;
      }
      goto LABEL_22;
    }
LABEL_26:
    ((void (__fastcall *)(__m128i **))(*a1)[1].m128i_i64[0])(a1);
    goto LABEL_6;
  }
  if ( !v5 )
  {
    goto LABEL_5;
  }
  if ( v5 != 1 )
  {
    return (unsigned int)-1073741595;
  }
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      goto LABEL_6;
    }
    if ( a3 != 3 && a3 != 4 )
    {
      if ( a3 != 5 )
      {
        return (unsigned int)-1073741811;
      }
      goto LABEL_35;
    }
    return (unsigned int)-2147020579;
  }
LABEL_35:
  v7 = 5;
LABEL_5:
  v6 = CRegion::InitializeFromRect((CRegion *)a1, (struct _RECTL *)&CRegion::sc_rcEmpty);
  if ( (v6 & 0x80000000) != 0 )
  {
    return v6;
  }
LABEL_6:
  if ( *((_DWORD *)a1 + 3) != 2 || *v4 != 2 )
  {
    return v6;
  }
  v9 = a1[2];
  v10 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)v13 = v10;
  v15 = v9;
  if ( !v9 || !v10 || (unsigned int)(v7 - 1) > 4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( v7 == 5 )
  {
    if ( RGNCOREOBJ::bCopy((RGNCOREOBJ *)&v15, (const struct RGNCOREOBJ *)v13) )
    {
      v6 = 0;
      a1[2] = v15;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v14, 0x70u);
    if ( v14 )
    {
      if ( RGNCOREOBJ::bMerge__lambda_4f08034d680f118a0a3da8ec85dc396d___(
             &v14,
             (__int64)&v15,
             (__int64)v13,
             byte_1C0243FD0[v7],
             (struct RGNCOREOBJ *)&v14) )
      {
        v11 = v14;
        v14 = v9;
        v6 = 0;
        a1[2] = v11;
      }
      else
      {
        v6 = -1073741823;
      }
    }
    else
    {
      v6 = -1073741801;
    }
    RGNCOREOBJ::vDeleteRGNCOREOBJ((PVOID *)&v14);
  }
  return v6;
}
