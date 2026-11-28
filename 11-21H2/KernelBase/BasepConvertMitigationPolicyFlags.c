/*
 * XREFs of BasepConvertMitigationPolicyFlags @ 0x1800780EC
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x180077740 (BasepConvertWin32AttributeList.c)
 * Callees:
 *     Feature_Servicing_FsctlProcessMitigation__private_IsEnabled @ 0x1800C2D34 (Feature_Servicing_FsctlProcessMitigation__private_IsEnabled.c)
 */

__int64 __fastcall BasepConvertMitigationPolicyFlags(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // rax
  __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int64 v37; // rax
  unsigned __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int64 v42; // rax
  __int64 v43; // rax
  unsigned __int64 v44; // rax
  __int64 v45; // rdi
  unsigned __int64 v46; // rax

  v2 = 0LL;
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
      v2 = v4[1];
      break;
    default:
      return 3221225485LL;
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( (v5 & 0xCCCCCCCCCCCCCCF8uLL) != 0 || (v2 & 0xFCFCFCCCCCCCCCCFuLL) != 0 )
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
  if ( (v5 & 4) != 0 )
    v7 = v6 | 0x10;
  else
    v7 = v6 | 0x30;
  *(_QWORD *)a2 = v7;
  v8 = v5 & 0x300;
  if ( (v5 & 0x300) != 0 )
  {
    switch ( v8 )
    {
      case 256LL:
        v7 = v7 & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
        break;
      case 512LL:
        v7 = v7 & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
        break;
      case 768LL:
        v7 |= 0x300uLL;
        break;
      default:
        goto LABEL_26;
    }
  }
  else
  {
    v7 &= 0xFFFFFFFFFFFFFCFFuLL;
  }
  *(_QWORD *)a2 = v7;
LABEL_26:
  v9 = v5 & 0x3000;
  if ( (v5 & 0x3000) == 0 )
  {
    v7 &= 0xFFFFFFFFFFFFCFFFuLL;
    goto LABEL_34;
  }
  switch ( v9 )
  {
    case 4096LL:
      v7 = v7 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
      goto LABEL_34;
    case 8192LL:
      v7 = v7 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
LABEL_34:
      *(_QWORD *)a2 = v7;
      break;
    case 12288LL:
      return 3221225485LL;
  }
  v11 = v5 & 0x30000;
  if ( (v5 & 0x30000) == 0 )
  {
    v7 &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_43;
  }
  switch ( v11 )
  {
    case 65536LL:
      v7 = v7 & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
      goto LABEL_43;
    case 131072LL:
      v7 = v7 & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
LABEL_43:
      *(_QWORD *)a2 = v7;
      break;
    case 196608LL:
      return 3221225485LL;
  }
  v12 = v5 & 0x300000;
  if ( (v5 & 0x300000) == 0 )
  {
    v7 &= 0xFFFFFFFFFFCFFFFFuLL;
    goto LABEL_52;
  }
  switch ( v12 )
  {
    case 1048576LL:
      v7 = v7 & 0xFFFFFFFFFFCFFFFFuLL | 0x100000;
      goto LABEL_52;
    case 2097152LL:
      v7 = v7 & 0xFFFFFFFFFFCFFFFFuLL | 0x200000;
LABEL_52:
      *(_QWORD *)a2 = v7;
      break;
    case 3145728LL:
      return 3221225485LL;
  }
  v13 = v5 & 0x3000000;
  if ( (v5 & 0x3000000) == 0 )
  {
    v7 &= 0xFFFFFFFFFCFFFFFFuLL;
    goto LABEL_61;
  }
  switch ( v13 )
  {
    case 16777216LL:
      v7 = v7 & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_61;
    case 33554432LL:
      v7 = v7 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
LABEL_61:
      *(_QWORD *)a2 = v7;
      break;
    case 50331648LL:
      return 3221225485LL;
  }
  v14 = v5 & 0x30000000;
  if ( (v5 & 0x30000000) == 0 )
  {
    v7 &= 0xFFFFFFFFCFFFFFFFuLL;
    goto LABEL_70;
  }
  switch ( v14 )
  {
    case 268435456LL:
      v7 = v7 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
      goto LABEL_70;
    case 536870912LL:
      v7 = v7 & 0xFFFFFFFFCFFFFFFFuLL | 0x20000000;
LABEL_70:
      *(_QWORD *)a2 = v7;
      break;
    case 805306368LL:
      return 3221225485LL;
  }
  v15 = v5 & 0x300000000LL;
  if ( (v5 & 0x300000000LL) == 0 )
  {
    v7 &= 0xFFFFFFFCFFFFFFFFuLL;
    goto LABEL_79;
  }
  switch ( v15 )
  {
    case 0x100000000LL:
      v7 = v7 & 0xFFFFFFFCFFFFFFFFuLL | 0x100000000LL;
      goto LABEL_79;
    case 0x200000000LL:
      v7 = v7 & 0xFFFFFFFCFFFFFFFFuLL | 0x200000000LL;
LABEL_79:
      *(_QWORD *)a2 = v7;
      break;
    case 0x300000000LL:
      return 3221225485LL;
  }
  v16 = v5 & 0x3000000000LL;
  if ( (v5 & 0x3000000000LL) != 0 )
  {
    switch ( v16 )
    {
      case 0x1000000000LL:
        v7 = v7 & 0xFFFFFFCFFFFFFFFFuLL | 0x1000000000LL;
        break;
      case 0x2000000000LL:
        v7 = v7 & 0xFFFFFFCFFFFFFFFFuLL | 0x2000000000LL;
        break;
      case 0x3000000000LL:
        v7 |= 0x3000000000uLL;
        break;
      default:
        goto LABEL_89;
    }
  }
  else
  {
    v7 &= 0xFFFFFFCFFFFFFFFFuLL;
  }
  *(_QWORD *)a2 = v7;
LABEL_89:
  v17 = v5 & 0x30000000000LL;
  if ( (v5 & 0x30000000000LL) != 0 )
  {
    switch ( v17 )
    {
      case 0x10000000000LL:
        v7 = v7 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
        break;
      case 0x20000000000LL:
        v7 = v7 & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
        break;
      case 0x30000000000LL:
        v7 |= 0x30000000000uLL;
        break;
      default:
        goto LABEL_98;
    }
  }
  else
  {
    v7 &= 0xFFFFFCFFFFFFFFFFuLL;
  }
  *(_QWORD *)a2 = v7;
LABEL_98:
  v18 = v5 & 0x300000000000LL;
  if ( (v5 & 0x300000000000LL) != 0 )
  {
    switch ( v18 )
    {
      case 0x100000000000LL:
        v7 = v7 & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
        break;
      case 0x200000000000LL:
        v7 = v7 & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
        break;
      case 0x300000000000LL:
        v7 |= 0x300000000000uLL;
        break;
      default:
        goto LABEL_107;
    }
  }
  else
  {
    v7 &= 0xFFFFCFFFFFFFFFFFuLL;
  }
  *(_QWORD *)a2 = v7;
LABEL_107:
  v19 = v5 & 0x3000000000000LL;
  if ( (v5 & 0x3000000000000LL) != 0 )
  {
    switch ( v19 )
    {
      case 0x1000000000000LL:
        v7 = v7 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
        break;
      case 0x2000000000000LL:
        v7 = v7 & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
        break;
      case 0x3000000000000LL:
        v7 |= 0x3000000000000uLL;
        break;
      default:
        goto LABEL_116;
    }
  }
  else
  {
    v7 &= 0xFFFCFFFFFFFFFFFFuLL;
  }
  *(_QWORD *)a2 = v7;
LABEL_116:
  v20 = v5 & 0x30000000000000LL;
  if ( (v5 & 0x30000000000000LL) == 0 )
  {
    v7 &= 0xFFCFFFFFFFFFFFFFuLL;
    goto LABEL_124;
  }
  switch ( v20 )
  {
    case 0x10000000000000LL:
      v7 = v7 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
      goto LABEL_124;
    case 0x20000000000000LL:
      v7 = v7 & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
LABEL_124:
      *(_QWORD *)a2 = v7;
      break;
    case 0x30000000000000LL:
      return 3221225485LL;
  }
  v21 = 0xFCFFFFFFFFFFFFFFuLL;
  v22 = v5 & 0x300000000000000LL;
  if ( (v5 & 0x300000000000000LL) == 0 )
  {
    v7 &= 0xFCFFFFFFFFFFFFFFuLL;
    goto LABEL_133;
  }
  switch ( v22 )
  {
    case 0x100000000000000LL:
      v7 = v7 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
      goto LABEL_133;
    case 0x200000000000000LL:
      v7 = v7 & 0xFCFFFFFFFFFFFFFFuLL | 0x200000000000000LL;
LABEL_133:
      *(_QWORD *)a2 = v7;
      break;
    case 0x300000000000000LL:
      return 3221225485LL;
  }
  v23 = v5 & 0x3000000000000000LL;
  switch ( v23 )
  {
    case 0LL:
      v24 = v7 & 0xCFFFFFFFFFFFFFFFuLL;
      goto LABEL_142;
    case 0x1000000000000000LL:
      v24 = v7 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      goto LABEL_142;
    case 0x2000000000000000LL:
      v24 = v7 & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
LABEL_142:
      *(_QWORD *)a2 = v24;
      break;
    case 0x3000000000000000LL:
      return 3221225485LL;
  }
  v25 = v2 & 0x30;
  if ( (v2 & 0x30) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_152;
  }
  switch ( v25 )
  {
    case 16LL:
      v26 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_150;
    case 32LL:
      v26 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_150:
      *(_QWORD *)(a2 + 8) = v26;
      break;
    case 48LL:
      *(_QWORD *)(a2 + 8) |= 0x30uLL;
      break;
  }
LABEL_152:
  v27 = v2 & 0x300;
  if ( (v2 & 0x300) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFFFFFFFFFFCFFuLL;
    goto LABEL_161;
  }
  switch ( v27 )
  {
    case 256LL:
      v28 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
      goto LABEL_159;
    case 512LL:
      v28 = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
LABEL_159:
      *(_QWORD *)(a2 + 8) = v28;
      break;
    case 768LL:
      return 3221225485LL;
  }
LABEL_161:
  v29 = v2 & 0x3000;
  if ( (v2 & 0x3000) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFCFFFFFFFFFFFuLL;
    goto LABEL_170;
  }
  switch ( v29 )
  {
    case 4096LL:
      v30 = *(_QWORD *)(a2 + 8) & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
      goto LABEL_168;
    case 8192LL:
      v30 = *(_QWORD *)(a2 + 8) & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
LABEL_168:
      *(_QWORD *)(a2 + 8) = v30;
      break;
    case 12288LL:
      *(_QWORD *)(a2 + 8) |= 0x300000000000uLL;
      break;
  }
LABEL_170:
  v31 = v2 & 0x30000;
  if ( (v2 & 0x30000) != 0 )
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
  v32 = v2 & 0x300000;
  if ( (v2 & 0x300000) != 0 )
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
  v33 = v2 & 0x3000000;
  if ( (v2 & 0x3000000) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xFFCFFFFFFFFFFFFFuLL;
    goto LABEL_195;
  }
  switch ( v33 )
  {
    case 16777216LL:
      v34 = *(_QWORD *)(a2 + 8) & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
      goto LABEL_193;
    case 33554432LL:
      v34 = *(_QWORD *)(a2 + 8) & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
LABEL_193:
      *(_QWORD *)(a2 + 8) = v34;
      break;
    case 50331648LL:
      return 3221225485LL;
  }
LABEL_195:
  v35 = v2 & 0x30000000;
  if ( (v2 & 0x30000000) == 0 )
  {
    *(_QWORD *)(a2 + 8) &= 0xCFFFFFFFFFFFFFFFuLL;
    goto LABEL_204;
  }
  switch ( v35 )
  {
    case 268435456LL:
      v36 = *(_QWORD *)(a2 + 8) & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      goto LABEL_202;
    case 536870912LL:
      v36 = *(_QWORD *)(a2 + 8) & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
LABEL_202:
      *(_QWORD *)(a2 + 8) = v36;
      break;
    case 805306368LL:
      *(_QWORD *)(a2 + 8) |= 0x3000000000000000uLL;
      break;
  }
LABEL_204:
  v37 = v2 & 0x300000000LL;
  if ( (v2 & 0x300000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFFCuLL;
    goto LABEL_213;
  }
  v21 = 0x100000000LL;
  if ( v37 == 0x100000000LL )
  {
    v38 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 1;
    goto LABEL_211;
  }
  v21 = 0x200000000LL;
  if ( v37 == 0x200000000LL )
  {
    v38 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 2;
LABEL_211:
    *(_QWORD *)(a2 + 16) = v38;
    goto LABEL_213;
  }
  if ( v37 == 0x300000000LL )
    *(_QWORD *)(a2 + 16) |= 3uLL;
LABEL_213:
  v39 = v2 & 0x3000000000LL;
  if ( (v2 & 0x3000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_222;
  }
  v21 = 0x1000000000LL;
  if ( v39 == 0x1000000000LL )
  {
    v40 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
    goto LABEL_220;
  }
  v21 = 0x2000000000LL;
  if ( v39 == 0x2000000000LL )
  {
    v40 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_220:
    *(_QWORD *)(a2 + 16) = v40;
    goto LABEL_222;
  }
  if ( v39 == 0x3000000000LL )
    *(_QWORD *)(a2 + 16) |= 0x30uLL;
LABEL_222:
  v41 = v2 & 0x30000000000LL;
  if ( (v2 & 0x30000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFCFFuLL;
    goto LABEL_231;
  }
  v21 = 0x10000000000LL;
  if ( v41 == 0x10000000000LL )
  {
    v42 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
    goto LABEL_229;
  }
  v21 = 0x20000000000LL;
  if ( v41 == 0x20000000000LL )
  {
    v42 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
LABEL_229:
    *(_QWORD *)(a2 + 16) = v42;
    goto LABEL_231;
  }
  if ( v41 == 0x30000000000LL )
    return 3221225485LL;
LABEL_231:
  v43 = v2 & 0x3000000000000LL;
  if ( (v2 & 0x3000000000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_240;
  }
  v21 = 0x1000000000000LL;
  switch ( v43 )
  {
    case 0x1000000000000LL:
      v44 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
      goto LABEL_238;
    case 0x2000000000000LL:
      v44 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
LABEL_238:
      *(_QWORD *)(a2 + 16) = v44;
      break;
    case 0x3000000000000LL:
      return 3221225485LL;
  }
LABEL_240:
  if ( !(unsigned int)Feature_Servicing_FsctlProcessMitigation__private_IsEnabled(
                        0x3000000000000LL,
                        0x2000000000000LL,
                        v21,
                        0xCFFFFFFFFFFFFFFFuLL) )
    return 0LL;
  v45 = v2 & 0x300000000000000LL;
  switch ( v45 )
  {
    case 0LL:
      *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFCFFFFFFuLL;
      return 0LL;
    case 0x100000000000000LL:
      v46 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_248;
    case 0x200000000000000LL:
      v46 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
LABEL_248:
      *(_QWORD *)(a2 + 16) = v46;
      return 0LL;
    case 0x300000000000000LL:
      return 3221225485LL;
  }
  return 0LL;
}
