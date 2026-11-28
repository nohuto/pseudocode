/*
 * XREFs of ?_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z @ 0x180390570
 * Callers:
 *     ?GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x18038F560 (-GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 * Callees:
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x180390BDC (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CSidResolver::_AddSidElementLength(CSidResolver *this, const unsigned __int16 *a2, unsigned int *a3)
{
  __int64 result; // rax
  int v7; // r9d
  unsigned __int64 v8; // r8
  unsigned int v9; // edx
  unsigned __int64 v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // eax

  result = CSidResolver::_GetComputerAccountDomainName(this);
  if ( (int)result >= 0 )
  {
    v7 = *((_DWORD *)this + 8);
    v8 = -1LL;
    v9 = -1;
    if ( !v7 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(*((_QWORD *)this + 3) + 2 * v10) );
      v7 = -1;
      if ( v10 <= 0xFFFFFFFF )
        v7 = v10;
      *((_DWORD *)this + 8) = v7;
      result = v10 > 0xFFFFFFFF ? 0x80070216 : 0;
    }
    if ( (int)result >= 0 )
    {
      v11 = v7 + *a3 + 1;
      if ( v11 < *a3 )
      {
        result = 2147942934LL;
      }
      else
      {
        *a3 = v11;
        do
          ++v8;
        while ( a2[v8] );
        if ( v8 > 0xFFFFFFFF || (int)v8 + 1 < (unsigned int)v8 )
          return 2147942934LL;
        v12 = v11 + v8 + 1;
        if ( v12 >= v11 )
          v9 = v11 + v8 + 1;
        result = v12 < v11 ? 0x80070216 : 0;
      }
      *a3 = v9;
    }
  }
  return result;
}
