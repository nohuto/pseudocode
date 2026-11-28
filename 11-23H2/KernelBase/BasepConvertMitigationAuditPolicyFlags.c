/*
 * XREFs of BasepConvertMitigationAuditPolicyFlags @ 0x1801709A8
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x180070B0C (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationAuditPolicyFlags(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r9
  __int64 *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned __int64 v13; // rax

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
  if ( v5 || (v3 & 0xFFFFFCCCCFFFFFFFuLL) != 0 )
    return 3221225485LL;
  v6 = v3 & 0x30000000;
  if ( (v3 & 0x30000000) != 0 )
  {
    switch ( v6 )
    {
      case 268435456:
        v8 = 0x1000000000000000LL;
        break;
      case 536870912:
        v8 = 0x2000000000000000LL;
        break;
      case 805306368:
        return 3221225485LL;
      default:
        goto LABEL_17;
    }
    *(_QWORD *)(a2 + 8) = v8;
  }
LABEL_17:
  v9 = v3 & 0x300000000LL;
  if ( (v3 & 0x300000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    v10 = 0LL;
    goto LABEL_26;
  }
  if ( v9 == 0x100000000LL )
  {
    v10 = 1LL;
    goto LABEL_24;
  }
  if ( v9 == 0x200000000LL )
  {
    v10 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 2;
LABEL_24:
    *(_QWORD *)(a2 + 16) = v10;
    goto LABEL_26;
  }
  v10 = 0LL;
  if ( v9 == 0x300000000LL )
    return 3221225485LL;
LABEL_26:
  v11 = v3 & 0x3000000000LL;
  if ( (v3 & 0x3000000000LL) == 0 )
  {
    v10 &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_34;
  }
  switch ( v11 )
  {
    case 0x1000000000LL:
      v10 = v10 & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_34;
    case 0x2000000000LL:
      v10 = v10 & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_34:
      *(_QWORD *)(a2 + 16) = v10;
      break;
    case 0x3000000000LL:
      return 3221225485LL;
  }
  v12 = v3 & 0x30000000000LL;
  switch ( v12 )
  {
    case 0LL:
      v13 = v10 & 0xFFFFFFFFFFFFFCFFuLL;
      goto LABEL_44;
    case 0x10000000000LL:
      v13 = v10 & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
      goto LABEL_44;
    case 0x20000000000LL:
      v13 = v10 & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
LABEL_44:
      *(_QWORD *)(a2 + 16) = v13;
      return 0LL;
    case 0x30000000000LL:
      return (unsigned int)-1073741811;
  }
  return v2;
}
