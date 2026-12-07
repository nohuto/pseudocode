/*
 * XREFs of ?StDmEtwRegionRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StGetStats@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     SmEtwEnabled
 *     SmEtwLogRegionOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmEtwRegionRundown(__int64 a1)
{
  unsigned int v2; // ebx
  REGHANDLE *v3; // rbp
  __int64 v5; // rdi
  __int64 v6; // rax
  char v7; // r8

  v2 = 0;
  v3 = (REGHANDLE *)SmEtwEnabled(3);
  if ( v3 )
  {
    LODWORD(v5) = -1;
    while ( 1 )
    {
      v5 = (unsigned int)(v5 + 1);
      if ( (_DWORD)v5 == *(_DWORD *)(a1 + 788) )
      {
        break;
      }
      if ( (*(_WORD *)(*(_QWORD *)(a1 + 1032) + 2 * v5) & 0x1FFF) != 0 )
      {
        v6 = *(_QWORD *)(a1 + 1048);
        if ( v6 )
        {
          v7 = *(_BYTE *)(v6 + v5);
        }
        else
        {
          v7 = 0;
        }
        SmEtwLogRegionOp(v3, 10, a1, v5, 0, *(_BYTE *)(*(_QWORD *)(a1 + 1032) + 2 * v5), v7);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v2;
}
