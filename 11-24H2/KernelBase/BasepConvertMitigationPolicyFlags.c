/*
 * XREFs of BasepConvertMitigationPolicyFlags @ 0x1800FE268
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x1800CBFDC (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationPolicyFlags(__int64 a1, __int64 a2)
{
  unsigned int v2; // r10d
  __int64 v3; // r9
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // r9
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax

  v2 = 0;
  v3 = 0LL;
  switch ( *(_QWORD *)(a1 + 8) )
  {
    case 4LL:
      v5 = **(unsigned int **)(a1 + 16);
      break;
    case 8LL:
      v5 = **(_QWORD **)(a1 + 16);
      break;
    case 0x10LL:
      v4 = *(__int64 **)(a1 + 16);
      v5 = *v4;
      v3 = v4[1];
      break;
    default:
      return 3221225485LL;
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( (v5 & 0xCCCCCCCCCCCCCCF8uLL) != 0 || (v3 & 0xFCCCCCCCCCCCCCCFuLL) != 0 )
    return 3221225485LL;
  if ( (v5 & 3) == 1 )
  {
    v6 = 1LL;
  }
  else if ( (v5 & 3) == 3 )
  {
    v6 = 3LL;
  }
  else
  {
    v6 = 2LL;
  }
  *(_QWORD *)a2 = v6;
  v7 = v6 & 0xFFFFFFFFFFFFFFCFuLL;
  if ( (v5 & 4) != 0 )
    v8 = v7 | 0x10;
  else
    v8 = v7 | 0x30;
  *(_QWORD *)a2 = v8;
  v9 = v5 & 0x300;
  if ( (v5 & 0x300) != 0 )
  {
    switch ( v9 )
    {
      case 256LL:
        v8 = v8 & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
        break;
      case 512LL:
        v8 = v8 & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
        break;
      case 768LL:
        v8 |= 0x300uLL;
        break;
      default:
        goto LABEL_16;
    }
  }
  else
  {
    v8 &= 0xFFFFFFFFFFFFFCFFuLL;
  }
  *(_QWORD *)a2 = v8;
LABEL_16:
  v10 = v5 & 0x3000;
  if ( (v5 & 0x3000) == 0 )
  {
    v8 &= 0xFFFFFFFFFFFFCFFFuLL;
    goto LABEL_22;
  }
  switch ( v10 )
  {
    case 4096LL:
      v8 = v8 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
LABEL_22:
      *(_QWORD *)a2 = v8;
      break;
    case 8192LL:
      v8 = v8 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
      goto LABEL_22;
    case 12288LL:
      return 3221225485LL;
  }
  v12 = v5 & 0x30000;
  if ( (v5 & 0x30000) == 0 )
  {
    v8 &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_29;
  }
  switch ( v12 )
  {
    case 65536LL:
      v8 = v8 & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
LABEL_29:
      *(_QWORD *)a2 = v8;
      break;
    case 131072LL:
      v8 = v8 & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
      goto LABEL_29;
    case 196608LL:
      return 3221225485LL;
  }
  v13 = v5 & 0x300000;
  if ( (v5 & 0x300000) == 0 )
  {
    v8 &= 0xFFFFFFFFFFCFFFFFuLL;
LABEL_32:
    *(_QWORD *)a2 = v8;
    goto LABEL_33;
  }
  switch ( v13 )
  {
    case 1048576LL:
      v8 = v8 & 0xFFFFFFFFFFCFFFFFuLL | 0x100000;
      goto LABEL_32;
    case 2097152LL:
      v8 = v8 & 0xFFFFFFFFFFCFFFFFuLL | 0x200000;
      goto LABEL_32;
    case 3145728LL:
      return 3221225485LL;
  }
LABEL_33:
  v14 = v5 & 0x3000000;
  if ( (v5 & 0x3000000) == 0 )
  {
    v8 &= 0xFFFFFFFFFCFFFFFFuLL;
LABEL_35:
    *(_QWORD *)a2 = v8;
    goto LABEL_36;
  }
  switch ( v14 )
  {
    case 16777216LL:
      v8 = v8 & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_35;
    case 33554432LL:
      v8 = v8 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
      goto LABEL_35;
    case 50331648LL:
      return 3221225485LL;
  }
LABEL_36:
  v15 = v5 & 0x30000000;
  if ( (v5 & 0x30000000) == 0 )
  {
    v8 &= 0xFFFFFFFFCFFFFFFFuLL;
    goto LABEL_39;
  }
  switch ( v15 )
  {
    case 268435456LL:
      v8 = v8 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
LABEL_39:
      *(_QWORD *)a2 = v8;
      break;
    case 536870912LL:
      v8 = v8 & 0xFFFFFFFFCFFFFFFFuLL | 0x20000000;
      goto LABEL_39;
    case 805306368LL:
      return 3221225485LL;
  }
  v16 = v5 & 0x300000000LL;
  if ( (v5 & 0x300000000LL) == 0 )
  {
    v8 &= 0xFFFFFFFCFFFFFFFFuLL;
    goto LABEL_43;
  }
  switch ( v16 )
  {
    case 0x100000000LL:
      v8 = v8 & 0xFFFFFFFCFFFFFFFFuLL | 0x100000000LL;
LABEL_43:
      *(_QWORD *)a2 = v8;
      break;
    case 0x200000000LL:
      v8 = v8 & 0xFFFFFFFCFFFFFFFFuLL | 0x200000000LL;
      goto LABEL_43;
    case 0x300000000LL:
      return 3221225485LL;
  }
  v17 = v5 & 0x3000000000LL;
  if ( (v5 & 0x3000000000LL) == 0 )
  {
    v8 &= 0xFFFFFFCFFFFFFFFFuLL;
LABEL_46:
    *(_QWORD *)a2 = v8;
    goto LABEL_47;
  }
  switch ( v17 )
  {
    case 0x1000000000LL:
      v8 = v8 & 0xFFFFFFCFFFFFFFFFuLL | 0x1000000000LL;
      goto LABEL_46;
    case 0x2000000000LL:
      v8 = v8 & 0xFFFFFFCFFFFFFFFFuLL | 0x2000000000LL;
      goto LABEL_46;
    case 0x3000000000LL:
      v8 |= 0x3000000000uLL;
      goto LABEL_46;
  }
LABEL_47:
  v18 = v5 & 0x30000000000LL;
  if ( (v5 & 0x30000000000LL) == 0 )
  {
    v8 &= 0xFFFFFCFFFFFFFFFFuLL;
LABEL_49:
    *(_QWORD *)a2 = v8;
    goto LABEL_50;
  }
  switch ( v18 )
  {
    case 0x10000000000LL:
      v8 = v8 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
      goto LABEL_49;
    case 0x20000000000LL:
      v8 = v8 & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
      goto LABEL_49;
    case 0x30000000000LL:
      v8 |= 0x30000000000uLL;
      goto LABEL_49;
  }
LABEL_50:
  v19 = v5 & 0x300000000000LL;
  if ( (v5 & 0x300000000000LL) == 0 )
  {
    v8 &= 0xFFFFCFFFFFFFFFFFuLL;
    goto LABEL_54;
  }
  switch ( v19 )
  {
    case 0x100000000000LL:
      v8 = v8 & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
LABEL_54:
      *(_QWORD *)a2 = v8;
      break;
    case 0x200000000000LL:
      v8 = v8 & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
      goto LABEL_54;
    case 0x300000000000LL:
      v8 |= 0x300000000000uLL;
      goto LABEL_54;
  }
  v20 = v5 & 0x3000000000000LL;
  if ( (v5 & 0x3000000000000LL) == 0 )
  {
    v8 &= 0xFFFCFFFFFFFFFFFFuLL;
    goto LABEL_58;
  }
  switch ( v20 )
  {
    case 0x1000000000000LL:
      v8 = v8 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
LABEL_58:
      *(_QWORD *)a2 = v8;
      break;
    case 0x2000000000000LL:
      v8 = v8 & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
      goto LABEL_58;
    case 0x3000000000000LL:
      v8 |= 0x3000000000000uLL;
      goto LABEL_58;
  }
  v21 = v5 & 0x30000000000000LL;
  if ( (v5 & 0x30000000000000LL) == 0 )
  {
    v8 &= 0xFFCFFFFFFFFFFFFFuLL;
    goto LABEL_62;
  }
  switch ( v21 )
  {
    case 0x10000000000000LL:
      v8 = v8 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
LABEL_62:
      *(_QWORD *)a2 = v8;
      break;
    case 0x20000000000000LL:
      v8 = v8 & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
      goto LABEL_62;
    case 0x30000000000000LL:
      return 3221225485LL;
  }
  v22 = v5 & 0x300000000000000LL;
  if ( (v5 & 0x300000000000000LL) == 0 )
  {
    v8 &= 0xFCFFFFFFFFFFFFFFuLL;
    goto LABEL_66;
  }
  switch ( v22 )
  {
    case 0x100000000000000LL:
      v8 = v8 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
LABEL_66:
      *(_QWORD *)a2 = v8;
      break;
    case 0x200000000000000LL:
      v8 = v8 & 0xFCFFFFFFFFFFFFFFuLL | 0x200000000000000LL;
      goto LABEL_66;
    case 0x300000000000000LL:
      return 3221225485LL;
  }
  v23 = v5 & 0x3000000000000000LL;
  switch ( v23 )
  {
    case 0LL:
      v24 = v8 & 0xCFFFFFFFFFFFFFFFuLL;
LABEL_69:
      *(_QWORD *)a2 = v24;
      break;
    case 0x1000000000000000LL:
      v24 = v8 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      goto LABEL_69;
    case 0x2000000000000000LL:
      v24 = v8 & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
      goto LABEL_69;
    case 0x3000000000000000LL:
      return 3221225485LL;
  }
  v25 = v3 & 0x30;
  if ( (v3 & 0x30) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_72;
  }
  switch ( v25 )
  {
    case 16LL:
      v40 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_249;
    case 32LL:
      v40 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_249:
      *(_QWORD *)(a2 + 8) = v40;
      break;
    case 48LL:
      *(_QWORD *)(a2 + 8) |= 0x30uLL;
      break;
  }
LABEL_72:
  v26 = v3 & 0x300;
  if ( (v3 & 0x300) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFFFFFFFFFFCFFuLL;
    goto LABEL_74;
  }
  switch ( v26 )
  {
    case 256LL:
      v41 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
      goto LABEL_250;
    case 512LL:
      v41 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
LABEL_250:
      *(_QWORD *)(a2 + 8) = v41;
      break;
    case 768LL:
      return 3221225485LL;
  }
LABEL_74:
  v27 = v3 & 0x3000;
  if ( (v3 & 0x3000) != 0 )
  {
    switch ( v27 )
    {
      case 4096LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
        break;
      case 8192LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
        break;
      case 12288LL:
        *(_QWORD *)(a2 + 8) |= 0x300000000000uLL;
        break;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFCFFFFFFFFFFFuLL;
  }
  v28 = v3 & 0x30000;
  if ( (v3 & 0x30000) != 0 )
  {
    switch ( v28 )
    {
      case 65536LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
        break;
      case 131072LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
        break;
      case 196608LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFCFFFFFFFFFFFFuLL;
  }
  v29 = v3 & 0x300000;
  if ( (v3 & 0x300000) != 0 )
  {
    switch ( v29 )
    {
      case 1048576LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
        break;
      case 2097152LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFCFFFFFFFFFFFFFFuLL | 0x200000000000000LL;
        break;
      case 3145728LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFCFFFFFFFFFFFFFFuLL;
  }
  v30 = v3 & 0x3000000;
  if ( (v3 & 0x3000000) != 0 )
  {
    switch ( v30 )
    {
      case 16777216LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
        break;
      case 33554432LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
        break;
      case 50331648LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFFCFFFFFFFFFFFFFuLL;
  }
  v31 = v3 & 0x30000000;
  if ( (v3 & 0x30000000) != 0 )
  {
    switch ( v31 )
    {
      case 536870912LL:
        v32 = *(_QWORD *)(a2 + 8) & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
LABEL_86:
        *(_QWORD *)(a2 + 8) = v32;
        break;
      case 268435456LL:
        v32 = *(_QWORD *)(a2 + 8) & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
        goto LABEL_86;
      case 805306368LL:
        *(_QWORD *)(a2 + 8) |= 0x3000000000000000uLL;
        break;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xCFFFFFFFFFFFFFFFuLL;
  }
  v33 = v3 & 0x300000000LL;
  if ( (v3 & 0x300000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFFCuLL;
    goto LABEL_89;
  }
  switch ( v33 )
  {
    case 0x100000000LL:
      v42 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 1;
      goto LABEL_251;
    case 0x200000000LL:
      v42 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 2;
LABEL_251:
      *(_QWORD *)(a2 + 16) = v42;
      break;
    case 0x300000000LL:
      *(_QWORD *)(a2 + 16) |= 3uLL;
      break;
  }
LABEL_89:
  v34 = v3 & 0x3000000000LL;
  if ( (v3 & 0x3000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_91;
  }
  switch ( v34 )
  {
    case 0x1000000000LL:
      v43 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_252;
    case 0x2000000000LL:
      v43 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_252:
      *(_QWORD *)(a2 + 16) = v43;
      break;
    case 0x3000000000LL:
      *(_QWORD *)(a2 + 16) |= 0x30uLL;
      break;
  }
LABEL_91:
  v35 = v3 & 0x300000000000LL;
  if ( (v3 & 0x300000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFCFFFuLL;
    goto LABEL_93;
  }
  switch ( v35 )
  {
    case 0x100000000000LL:
      v44 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
      goto LABEL_253;
    case 0x200000000000LL:
      v44 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
LABEL_253:
      *(_QWORD *)(a2 + 16) = v44;
      break;
    case 0x300000000000LL:
      return 3221225485LL;
  }
LABEL_93:
  v36 = v3 & 0x3000000000000LL;
  if ( (v3 & 0x3000000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_95;
  }
  switch ( v36 )
  {
    case 0x1000000000000LL:
      v45 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
      goto LABEL_254;
    case 0x2000000000000LL:
      v45 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
LABEL_254:
      *(_QWORD *)(a2 + 16) = v45;
      break;
    case 0x3000000000000LL:
      return 3221225485LL;
  }
LABEL_95:
  v37 = v3 & 0x30000000000000LL;
  if ( (v3 & 0x30000000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFCFFFFFFuLL;
    goto LABEL_97;
  }
  switch ( v37 )
  {
    case 0x10000000000000LL:
      v46 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_257;
    case 0x20000000000000LL:
      v46 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
LABEL_257:
      *(_QWORD *)(a2 + 16) = v46;
      break;
    case 0x30000000000000LL:
      return 3221225485LL;
  }
LABEL_97:
  v38 = v3 & 0x300000000000000LL;
  switch ( v38 )
  {
    case 0LL:
      *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFCFFFFFFFuLL;
      return 0LL;
    case 0x100000000000000LL:
      v39 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
LABEL_100:
      *(_QWORD *)(a2 + 16) = v39;
      return 0LL;
    case 0x200000000000000LL:
      v39 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFCFFFFFFFuLL | 0x20000000;
      goto LABEL_100;
    case 0x300000000000000LL:
      return (unsigned int)-1073741811;
  }
  return v2;
}
