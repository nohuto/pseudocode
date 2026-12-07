/*
 * XREFs of ACPIThermalBuildConstraints
 * Callers:
 *     ACPIThermalWorker
 * Callees:
 *     ACPIThermalActivateConstraint
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPkgDataElement
 *     AMLIFreeDataBuffs
 *     memmove
 */

__int64 __fastcall ACPIThermalBuildConstraints(__int64 *a1, __int64 a2, char a3, unsigned __int8 a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  void *v8; // r8
  unsigned int v9; // esi
  __int64 v10; // r15
  unsigned int v11; // r14d
  char *Pool2; // rax
  __int64 v13; // rdi
  __int64 v14; // rdx
  void *v15; // r8
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  size_t Size[2]; // [rsp+30h] [rbp-40h]
  void *Src; // [rsp+40h] [rbp-30h]
  _OWORD v20[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int *v21; // [rsp+68h] [rbp-8h]

  Src = 0LL;
  v21 = 0LL;
  *(_OWORD *)Size = 0LL;
  memset(v20, 0, sizeof(v20));
  v7 = AMLIEvalNameSpaceObject(a1, (__int64)v20, 0, 0LL, 0LL, 0LL, 0LL);
  if ( v7 >= 0 )
  {
    if ( WORD1(v20[0]) == 4 )
    {
      v9 = 0;
      v10 = *(_QWORD *)(a2 + 200);
      v11 = *v21;
      if ( *v21 )
      {
        while ( 1 )
        {
          v7 = AMLIEvalPkgDataElement((__int64)v20, v9, (__int64)&v17);
          if ( v7 < 0 )
          {
            goto LABEL_17;
          }
          if ( WORD1(v17) != 2 )
          {
            break;
          }
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(LODWORD(Size[1]) + 56), 'TpcA');
          v13 = (__int64)Pool2;
          if ( !Pool2 )
          {
            v7 = -1073741670;
LABEL_16:
            AMLIFreeDataBuffs((__int64)&v17, v6, v8);
            goto LABEL_17;
          }
          memmove(Pool2 + 56, Src, LODWORD(Size[1]));
          AMLIFreeDataBuffs((__int64)&v17, v14, v15);
          *(_QWORD *)(v13 + 32) = a2;
          *(_DWORD *)(v13 + 48) = v9;
          *(_BYTE *)(v13 + 52) = a3;
          *(_BYTE *)(v13 + 54) = a4;
          if ( a3 )
          {
            *(_BYTE *)(v13 + 53) = *(_BYTE *)(v10 + 96);
            *(_BYTE *)(v13 + 55) = 0;
          }
          else
          {
            *(_BYTE *)(v13 + 53) = 100;
            if ( (unsigned int)a4 >= *(_DWORD *)(v10 + 92) )
            {
              *(_BYTE *)(v13 + 55) = 1;
            }
          }
          ACPIThermalActivateConstraint(v13);
          if ( ++v9 >= v11 )
          {
            goto LABEL_17;
          }
        }
        v7 = -1072431095;
        goto LABEL_16;
      }
    }
    else
    {
      v7 = -1072431095;
    }
LABEL_17:
    AMLIFreeDataBuffs((__int64)v20, v6, v8);
  }
  return (unsigned int)v7;
}
