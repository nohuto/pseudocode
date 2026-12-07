/*
 * XREFs of MiBackSystemImageWithPagefile
 * Callers:
 *     MiBackSystemImageWithPagefile
 *     MmBackSystemImageWithPagefile
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiBackSingleImageWithPagefile
 *     MiBackSystemImageWithPagefile
 *     MiGetSystemRegionType
 */

__int64 __fastcall MiBackSystemImageWithPagefile(__int64 a1)
{
  int v1; // edi
  unsigned __int64 v3; // rbp
  __int64 v4; // rdx
  int v5; // esi
  unsigned __int64 v6; // rdi
  __int64 result; // rax
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ecx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 196);
  v12 = 0LL;
  if ( (v1 & 0xC) != 0 )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(a1 + 48);
  if ( (unsigned int)MiGetSystemRegionType(v3) == 1 )
  {
    return 3221225793LL;
  }
  v5 = v1;
  if ( *(_QWORD *)(a1 + 112) && (v1 & 2) == 0 && !(unsigned int)MI_IS_PHYSICAL_ADDRESS(v3) )
  {
    MiBackSingleImageWithPagefile(a1);
    v5 = *(_DWORD *)(a1 + 196);
  }
  v6 = *(_QWORD *)(a1 + 136);
  result = 0LL;
  if ( v6 != -2LL && v6 != 1 )
  {
    if ( (v6 & 1) != 0 )
    {
      *(_QWORD *)&v12 = 1LL;
      *((_QWORD *)&v12 + 1) = v6 & 0xFFFFFFFFFFFFFFFEuLL;
      v6 = (unsigned __int64)&v12;
    }
    *(_DWORD *)(a1 + 196) = v5 | 8;
    v8 = 0;
    if ( *(_QWORD *)v6 )
    {
      v9 = 0LL;
      do
      {
        v10 = *(_QWORD *)(v6 + 8 * v9 + 8);
        if ( !v10 )
        {
          break;
        }
        if ( *(_QWORD *)(v10 + 136) != 1LL )
        {
          result = MiBackSystemImageWithPagefile(v10, v4);
          if ( (int)result < 0 )
          {
            break;
          }
        }
        v9 = ++v8;
      }
      while ( (unsigned __int64)v8 < *(_QWORD *)v6 );
    }
  }
  v11 = *(_DWORD *)(a1 + 196) & 0xFFFFFFF7;
  *(_DWORD *)(a1 + 196) = v11;
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 196) = v11 | 4;
  }
  return result;
}
