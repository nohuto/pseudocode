/*
 * XREFs of HalpPciConvertDevicePathToRid
 * Callers:
 *     HalpIommuDetermineReservedPciRid
 * Callees:
 *     HalpPciReadSecondaryBusNumber
 */

__int64 __fastcall HalpPciConvertDevicePathToRid(__int64 a1)
{
  unsigned __int16 v2; // cx
  unsigned __int8 *v3; // rdi
  unsigned __int8 v4; // al
  unsigned int v5; // esi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // r8
  __int16 v8; // cx
  __int64 result; // rax
  __int64 v10; // rax
  unsigned __int8 v11; // [rsp+50h] [rbp+8h] BYREF

  *(_WORD *)(a1 + 4) = 0;
  v2 = *(_WORD *)(a1 + 6);
  if ( !v2 )
  {
    return 3221225485LL;
  }
  v3 = *(unsigned __int8 **)(a1 + 8);
  v4 = *(_BYTE *)(a1 + 3);
  v5 = 1;
  v11 = v4;
  v6 = *v3;
  v7 = v3[1];
  if ( v2 > 1u )
  {
    while ( 1 )
    {
      result = HalpPciReadSecondaryBusNumber(*(_WORD *)a1, v4, v6, v7, &v11);
      if ( (int)result < 0 )
      {
        break;
      }
      v10 = v5++;
      v6 = v3[2 * v10];
      v7 = v3[2 * v10 + 1];
      v4 = v11;
      if ( v5 >= *(unsigned __int16 *)(a1 + 6) )
      {
        goto LABEL_3;
      }
    }
  }
  else
  {
LABEL_3:
    v8 = v7 | (unsigned __int16)(8 * (v6 | (unsigned __int16)(32 * v4)));
    result = 0LL;
    *(_WORD *)(a1 + 4) = v8;
  }
  return result;
}
