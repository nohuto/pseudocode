/*
 * XREFs of ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 * Callers:
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiPATHOBJ_vEnumStartClipLines
 * Callees:
 *     bFixCosmeticStyle
 *     Feature_1789289787__private_IsEnabledDeviceUsage
 *     memmove
 */

__int64 __fastcall bCaptureLINEATTRS(struct _LINEATTRS **a1, struct _LINEATTRS *a2)
{
  unsigned int v4; // edi
  ULONG64 v5; // rdx
  PFLOAT_LONG pstyle; // r8
  __int64 cstyle; // rax
  __int64 v9; // rax
  ULONG v10; // eax
  union _FLOAT_LONG *v11; // r14
  PFLOAT_LONG v12; // rcx

  v4 = 1;
  v5 = (ULONG64)*a1;
  if ( *a1 )
  {
    if ( v5 >= MmUserProbeAddress )
    {
      v5 = MmUserProbeAddress;
    }
    *(_OWORD *)&a2->fl = *(_OWORD *)v5;
    *(_OWORD *)&a2->eMiterLimit = *(_OWORD *)(v5 + 16);
    *(_QWORD *)&a2->elStyleState.e = *(_QWORD *)(v5 + 32);
    pstyle = a2->pstyle;
    if ( pstyle )
    {
      cstyle = a2->cstyle;
      if ( (unsigned int)cstyle > 0x9C4000 )
      {
        return 0LL;
      }
      v9 = cstyle;
      if ( v9 * 4 && ((unsigned __int64)&pstyle[v9] > MmUserProbeAddress || &pstyle[v9] < pstyle) )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      v10 = 4 * a2->cstyle;
      if ( v10 )
      {
        v11 = (union _FLOAT_LONG *)Win32AllocPool(v10, 1886221639LL);
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        memmove(v11, a2->pstyle, 4LL * a2->cstyle);
        a2->pstyle = v11;
      }
      else
      {
        a2->pstyle = 0LL;
        v4 = 0;
      }
    }
    *a1 = a2;
    if ( (unsigned int)Feature_1789289787__private_IsEnabledDeviceUsage() && v4 && !bFixCosmeticStyle((__int64)*a1) )
    {
      v12 = (*a1)->pstyle;
      if ( v12 )
      {
        Win32FreePool(v12);
        (*a1)->pstyle = 0LL;
      }
      return 0;
    }
  }
  return v4;
}
