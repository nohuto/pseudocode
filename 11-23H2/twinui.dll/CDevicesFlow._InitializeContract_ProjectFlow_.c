/*
 * XREFs of ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z
 * Callers:
 *     ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitProjectProc@CDevicesFlow@@CAKPEAX@Z
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<ProjectFlow>(_QWORD *a1, __int64 *a2)
{
  unsigned int v2; // ebx
  _OWORD *v5; // rax
  _OWORD *v6; // rdi
  __int64 v7; // rcx

  v2 = 0;
  if ( *a2 )
  {
    *(_BYTE *)(*a2 + 12) = 0;
  }
  else
  {
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = *a2;
    *a2 = 0LL;
    operator delete(v7);
    *a2 = (__int64)v6;
    if ( v6 )
    {
      CDevicesFlow::_InitProjectProc(a1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
