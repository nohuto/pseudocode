/*
 * XREFs of MiReferenceDataSubsections
 * Callers:
 *     MiInsertInSystemSpace
 * Callees:
 *     MiAddViewsForSection
 *     MiDecrementLargeSubsections
 *     MiIncrementLargeSubsections
 *     MiLocateSubsectionNode
 *     MiOffsetToProtos
 */

__int64 __fastcall MiReferenceDataSubsections(__int64 a1, unsigned __int64 *a2, unsigned __int64 a3, unsigned int *a4)
{
  unsigned __int64 v4; // rdx
  unsigned int v6; // ebx
  unsigned int *v9; // rbp
  unsigned int v10; // esi
  unsigned __int64 v11; // r12
  int v12; // eax
  int v13; // edi
  int v14; // eax
  unsigned int v16; // r8d
  _QWORD *SubsectionNode; // rax
  unsigned __int64 v18[8]; // [rsp+28h] [rbp-40h] BYREF
  int v20; // [rsp+88h] [rbp+20h]

  v4 = *a2;
  v6 = 0;
  *a4 = 3;
  v18[0] = 0LL;
  v20 = 0;
  v9 = MiOffsetToProtos(a1, v4, v18);
  if ( v9 )
  {
    v10 = 136;
    v11 = v18[0] + a3;
    if ( !v18[0] && (a3 & 0x1FF) == 0 )
    {
      if ( *(_QWORD *)(a1 + 64) )
      {
        if ( (*(_BYTE *)(a1 + 62) & 0xC) != 0 )
        {
          v20 = 1;
          if ( a3 == v9[11] && !*((_QWORD *)v9 + 1) )
          {
            v10 = 1160;
          }
        }
      }
    }
    v12 = MiAddViewsForSection((__int64)v9, v18[0] + a3, v10);
    v13 = v12;
    if ( (v10 & 0x400) != 0 )
    {
      if ( v12 >= 0 )
      {
        v14 = 1;
        goto LABEL_6;
      }
      v13 = MiAddViewsForSection((__int64)v9, v11, v10 & 0xFFFFFBFF);
    }
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    v14 = 0;
LABEL_6:
    if ( v20 )
    {
      if ( v14 )
      {
        LOBYTE(v6) = (v9[12] & 0xC0000000) == 0x40000000;
        *a4 = v6;
      }
      else
      {
        v16 = MiIncrementLargeSubsections((__int64 *)v9, v11);
        if ( v16 != -1 )
        {
          do
          {
            if ( !(a3 % MiLargePageSizes[v16]) )
            {
              break;
            }
            ++v16;
          }
          while ( v16 <= 1 );
          if ( v16 > 1 )
          {
            SubsectionNode = MiLocateSubsectionNode(a1, (a3 << 12) + *a2 - 1, 0);
            MiDecrementLargeSubsections((__int64 *)v9, (__int64)SubsectionNode);
          }
          else
          {
            *a4 = v16;
          }
        }
      }
    }
    return (unsigned int)v13;
  }
  return 3221225503LL;
}
