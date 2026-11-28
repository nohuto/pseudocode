/*
 * XREFs of BasepConvertMitigationPolicyFlags @ 0x1800715A8
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x180070B0C (BasepConvertWin32AttributeList.c)
 * Callees:
 *     Feature_FsctlProcessMitigation__private_IsEnabledNoReporting @ 0x1800EABD8 (Feature_FsctlProcessMitigation__private_IsEnabledNoReporting.c)
 */

__int64 __fastcall BasepConvertMitigationPolicyFlags(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v4; // rdi
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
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
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rax
  __int64 v42; // rax
  unsigned __int64 v43; // rax
  __int64 v44; // rax
  unsigned __int64 v45; // rax
  __int64 v46; // rax
  unsigned __int64 v47; // rax
  __int64 v48; // rdi
  unsigned __int64 v49; // rax

  v2 = 0;
  v4 = 0LL;
  switch ( *(_QWORD *)(a1 + 8) )
  {
    case 4LL:
      v6 = **(unsigned int **)(a1 + 16);
      break;
    case 8LL:
      v6 = **(_QWORD **)(a1 + 16);
      break;
    case 0x10LL:
      v5 = *(__int64 **)(a1 + 16);
      v6 = *v5;
      v4 = v5[1];
      break;
    default:
      return 3221225485LL;
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( (v6 & 0xCCCCCCCCCCCCCCF8uLL) != 0 || (v4 & 0xFCCCCCCCCCCCCCCFuLL) != 0 )
    return 3221225485LL;
  if ( (v6 & 3) == 1 )
  {
    v7 = 1LL;
  }
  else if ( (v6 & 3) == 3 )
  {
    v7 = 3LL;
  }
  else
  {
    v7 = 2LL;
  }
  *(_QWORD *)a2 = v7;
  v8 = v7 & 0xFFFFFFFFFFFFFFCFuLL;
  if ( (v6 & 4) != 0 )
    v9 = v8 | 0x10;
  else
    v9 = v8 | 0x30;
  *(_QWORD *)a2 = v9;
  v10 = v6 & 0x300;
  if ( (v6 & 0x300) != 0 )
  {
    switch ( v10 )
    {
      case 256LL:
        v9 = v9 & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
        break;
      case 512LL:
        v9 = v9 & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
        break;
      case 768LL:
        v9 |= 0x300uLL;
        break;
      default:
        goto LABEL_26;
    }
  }
  else
  {
    v9 &= 0xFFFFFFFFFFFFFCFFuLL;
  }
  *(_QWORD *)a2 = v9;
LABEL_26:
  v11 = v6 & 0x3000;
  if ( (v6 & 0x3000) == 0 )
  {
    v9 &= 0xFFFFFFFFFFFFCFFFuLL;
    goto LABEL_34;
  }
  switch ( v11 )
  {
    case 4096LL:
      v9 = v9 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
      goto LABEL_34;
    case 8192LL:
      v9 = v9 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
LABEL_34:
      *(_QWORD *)a2 = v9;
      break;
    case 12288LL:
      return 3221225485LL;
  }
  v13 = v6 & 0x30000;
  if ( (v6 & 0x30000) == 0 )
  {
    v9 &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_43;
  }
  switch ( v13 )
  {
    case 65536LL:
      v9 = v9 & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
      goto LABEL_43;
    case 131072LL:
      v9 = v9 & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
LABEL_43:
      *(_QWORD *)a2 = v9;
      break;
    case 196608LL:
      return 3221225485LL;
  }
  v14 = v6 & 0x300000;
  if ( (v6 & 0x300000) == 0 )
  {
    v9 &= 0xFFFFFFFFFFCFFFFFuLL;
    goto LABEL_52;
  }
  switch ( v14 )
  {
    case 1048576LL:
      v9 = v9 & 0xFFFFFFFFFFCFFFFFuLL | 0x100000;
      goto LABEL_52;
    case 2097152LL:
      v9 = v9 & 0xFFFFFFFFFFCFFFFFuLL | 0x200000;
LABEL_52:
      *(_QWORD *)a2 = v9;
      break;
    case 3145728LL:
      return 3221225485LL;
  }
  v15 = v6 & 0x3000000;
  if ( (v6 & 0x3000000) == 0 )
  {
    v9 &= 0xFFFFFFFFFCFFFFFFuLL;
    goto LABEL_61;
  }
  switch ( v15 )
  {
    case 16777216LL:
      v9 = v9 & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_61;
    case 33554432LL:
      v9 = v9 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
LABEL_61:
      *(_QWORD *)a2 = v9;
      break;
    case 50331648LL:
      return 3221225485LL;
  }
  v16 = v6 & 0x30000000;
  if ( (v6 & 0x30000000) == 0 )
  {
    v9 &= 0xFFFFFFFFCFFFFFFFuLL;
    goto LABEL_70;
  }
  switch ( v16 )
  {
    case 268435456LL:
      v9 = v9 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
      goto LABEL_70;
    case 536870912LL:
      v9 = v9 & 0xFFFFFFFFCFFFFFFFuLL | 0x20000000;
LABEL_70:
      *(_QWORD *)a2 = v9;
      break;
    case 805306368LL:
      return 3221225485LL;
  }
  v17 = v6 & 0x300000000LL;
  if ( (v6 & 0x300000000LL) == 0 )
  {
    v9 &= 0xFFFFFFFCFFFFFFFFuLL;
    goto LABEL_79;
  }
  switch ( v17 )
  {
    case 0x100000000LL:
      v9 = v9 & 0xFFFFFFFCFFFFFFFFuLL | 0x100000000LL;
      goto LABEL_79;
    case 0x200000000LL:
      v9 = v9 & 0xFFFFFFFCFFFFFFFFuLL | 0x200000000LL;
LABEL_79:
      *(_QWORD *)a2 = v9;
      break;
    case 0x300000000LL:
      return 3221225485LL;
  }
  v18 = v6 & 0x3000000000LL;
  if ( (v6 & 0x3000000000LL) != 0 )
  {
    switch ( v18 )
    {
      case 0x1000000000LL:
        v9 = v9 & 0xFFFFFFCFFFFFFFFFuLL | 0x1000000000LL;
        break;
      case 0x2000000000LL:
        v9 = v9 & 0xFFFFFFCFFFFFFFFFuLL | 0x2000000000LL;
        break;
      case 0x3000000000LL:
        v9 |= 0x3000000000uLL;
        break;
      default:
        goto LABEL_89;
    }
  }
  else
  {
    v9 &= 0xFFFFFFCFFFFFFFFFuLL;
  }
  *(_QWORD *)a2 = v9;
LABEL_89:
  v19 = v6 & 0x30000000000LL;
  if ( (v6 & 0x30000000000LL) != 0 )
  {
    switch ( v19 )
    {
      case 0x10000000000LL:
        v9 = v9 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
        break;
      case 0x20000000000LL:
        v9 = v9 & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
        break;
      case 0x30000000000LL:
        v9 |= 0x30000000000uLL;
        break;
      default:
        goto LABEL_98;
    }
  }
  else
  {
    v9 &= 0xFFFFFCFFFFFFFFFFuLL;
  }
  *(_QWORD *)a2 = v9;
LABEL_98:
  v20 = v6 & 0x300000000000LL;
  if ( (v6 & 0x300000000000LL) != 0 )
  {
    switch ( v20 )
    {
      case 0x100000000000LL:
        v9 = v9 & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
        break;
      case 0x200000000000LL:
        v9 = v9 & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
        break;
      case 0x300000000000LL:
        v9 |= 0x300000000000uLL;
        break;
      default:
        goto LABEL_107;
    }
  }
  else
  {
    v9 &= 0xFFFFCFFFFFFFFFFFuLL;
  }
  *(_QWORD *)a2 = v9;
LABEL_107:
  v21 = v6 & 0x3000000000000LL;
  if ( (v6 & 0x3000000000000LL) != 0 )
  {
    switch ( v21 )
    {
      case 0x1000000000000LL:
        v9 = v9 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
        break;
      case 0x2000000000000LL:
        v9 = v9 & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
        break;
      case 0x3000000000000LL:
        v9 |= 0x3000000000000uLL;
        break;
      default:
        goto LABEL_116;
    }
  }
  else
  {
    v9 &= 0xFFFCFFFFFFFFFFFFuLL;
  }
  *(_QWORD *)a2 = v9;
LABEL_116:
  v22 = v6 & 0x30000000000000LL;
  if ( (v6 & 0x30000000000000LL) == 0 )
  {
    v9 &= 0xFFCFFFFFFFFFFFFFuLL;
    goto LABEL_124;
  }
  switch ( v22 )
  {
    case 0x10000000000000LL:
      v9 = v9 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
      goto LABEL_124;
    case 0x20000000000000LL:
      v9 = v9 & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
LABEL_124:
      *(_QWORD *)a2 = v9;
      break;
    case 0x30000000000000LL:
      return 3221225485LL;
  }
  v23 = v6 & 0x300000000000000LL;
  if ( (v6 & 0x300000000000000LL) == 0 )
  {
    v9 &= 0xFCFFFFFFFFFFFFFFuLL;
    goto LABEL_133;
  }
  switch ( v23 )
  {
    case 0x100000000000000LL:
      v9 = v9 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
      goto LABEL_133;
    case 0x200000000000000LL:
      v9 = v9 & 0xFCFFFFFFFFFFFFFFuLL | 0x200000000000000LL;
LABEL_133:
      *(_QWORD *)a2 = v9;
      break;
    case 0x300000000000000LL:
      return 3221225485LL;
  }
  v24 = v6 & 0x3000000000000000LL;
  switch ( v24 )
  {
    case 0LL:
      v25 = v9 & 0xCFFFFFFFFFFFFFFFuLL;
      goto LABEL_142;
    case 0x1000000000000000LL:
      v25 = v9 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      goto LABEL_142;
    case 0x2000000000000000LL:
      v25 = v9 & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
LABEL_142:
      *(_QWORD *)a2 = v25;
      break;
    case 0x3000000000000000LL:
      return 3221225485LL;
  }
  v26 = v4 & 0x30;
  if ( (v4 & 0x30) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_152;
  }
  switch ( v26 )
  {
    case 16LL:
      v27 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_150;
    case 32LL:
      v27 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_150:
      *(_QWORD *)(a2 + 8) = v27;
      break;
    case 48LL:
      *(_QWORD *)(a2 + 8) |= 0x30uLL;
      break;
  }
LABEL_152:
  v28 = v4 & 0x300;
  if ( (v4 & 0x300) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFFFFFFFFFFCFFuLL;
    goto LABEL_161;
  }
  switch ( v28 )
  {
    case 256LL:
      v29 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
      goto LABEL_159;
    case 512LL:
      v29 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
LABEL_159:
      *(_QWORD *)(a2 + 8) = v29;
      break;
    case 768LL:
      return 3221225485LL;
  }
LABEL_161:
  v30 = v4 & 0x3000;
  if ( (v4 & 0x3000) != 0 )
  {
    switch ( v30 )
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
  v31 = v4 & 0x30000;
  if ( (v4 & 0x30000) != 0 )
  {
    switch ( v31 )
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
  v32 = v4 & 0x300000;
  if ( (v4 & 0x300000) != 0 )
  {
    switch ( v32 )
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
  v33 = v4 & 0x3000000;
  if ( (v4 & 0x3000000) != 0 )
  {
    switch ( v33 )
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
  v34 = v4 & 0x30000000;
  if ( (v4 & 0x30000000) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xCFFFFFFFFFFFFFFFuLL;
    goto LABEL_202;
  }
  switch ( v34 )
  {
    case 268435456LL:
      v35 = *(_QWORD *)(a2 + 8) & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      goto LABEL_200;
    case 536870912LL:
      v35 = *(_QWORD *)(a2 + 8) & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
LABEL_200:
      *(_QWORD *)(a2 + 8) = v35;
      break;
    case 805306368LL:
      *(_QWORD *)(a2 + 8) |= 0x3000000000000000uLL;
      break;
  }
LABEL_202:
  v36 = v4 & 0x300000000LL;
  if ( (v4 & 0x300000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFFCuLL;
    goto LABEL_211;
  }
  switch ( v36 )
  {
    case 0x100000000LL:
      v37 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 1;
      goto LABEL_209;
    case 0x200000000LL:
      v37 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 2;
LABEL_209:
      *(_QWORD *)(a2 + 16) = v37;
      break;
    case 0x300000000LL:
      *(_QWORD *)(a2 + 16) |= 3uLL;
      break;
  }
LABEL_211:
  v38 = v4 & 0x3000000000LL;
  if ( (v4 & 0x3000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_220;
  }
  switch ( v38 )
  {
    case 0x1000000000LL:
      v39 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_218;
    case 0x2000000000LL:
      v39 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_218:
      *(_QWORD *)(a2 + 16) = v39;
      break;
    case 0x3000000000LL:
      *(_QWORD *)(a2 + 16) |= 0x30uLL;
      break;
  }
LABEL_220:
  v40 = v4 & 0x30000000000LL;
  if ( (v4 & 0x30000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFCFFuLL;
    goto LABEL_229;
  }
  switch ( v40 )
  {
    case 0x10000000000LL:
      v41 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
      goto LABEL_227;
    case 0x20000000000LL:
      v41 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
LABEL_227:
      *(_QWORD *)(a2 + 16) = v41;
      break;
    case 0x30000000000LL:
      return 3221225485LL;
  }
LABEL_229:
  v42 = v4 & 0x300000000000LL;
  if ( (v4 & 0x300000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFCFFFuLL;
    goto LABEL_238;
  }
  switch ( v42 )
  {
    case 0x100000000000LL:
      v43 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
      goto LABEL_236;
    case 0x200000000000LL:
      v43 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
LABEL_236:
      *(_QWORD *)(a2 + 16) = v43;
      break;
    case 0x300000000000LL:
      return 3221225485LL;
  }
LABEL_238:
  v44 = v4 & 0x3000000000000LL;
  if ( (v4 & 0x3000000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_247;
  }
  switch ( v44 )
  {
    case 0x1000000000000LL:
      v45 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
      goto LABEL_245;
    case 0x2000000000000LL:
      v45 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
LABEL_245:
      *(_QWORD *)(a2 + 16) = v45;
      break;
    case 0x3000000000000LL:
      return 3221225485LL;
  }
LABEL_247:
  v46 = v4 & 0x30000000000000LL;
  if ( (v4 & 0x30000000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFCFFFFFFuLL;
    goto LABEL_256;
  }
  switch ( v46 )
  {
    case 0x10000000000000LL:
      v47 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_254;
    case 0x20000000000000LL:
      v47 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
LABEL_254:
      *(_QWORD *)(a2 + 16) = v47;
      break;
    case 0x30000000000000LL:
      return 3221225485LL;
  }
LABEL_256:
  if ( !(unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting() )
    return 0LL;
  v48 = v4 & 0x300000000000000LL;
  switch ( v48 )
  {
    case 0LL:
      *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFCFFFFFFFuLL;
      return 0LL;
    case 0x100000000000000LL:
      v49 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
      goto LABEL_265;
    case 0x200000000000000LL:
      v49 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFCFFFFFFFuLL | 0x20000000;
LABEL_265:
      *(_QWORD *)(a2 + 16) = v49;
      return 0LL;
    case 0x300000000000000LL:
      return (unsigned int)-1073741811;
  }
  return v2;
}
