/*
 * XREFs of ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ @ 0x1800164A4
 * Callers:
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x18001486C (--1CRegObject@ATL@@UEAA@XZ.c)
 *     ?ClearReplacements@CRegObject@ATL@@UEAAJXZ @ 0x180016560 (-ClearReplacements@CRegObject@ATL@@UEAAJXZ.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18001D9D4 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

__int64 __fastcall ATL::CExpansionVector::ClearReplacements(ATL::CExpansionVector *this, unsigned int a2)
{
  int v2; // eax
  int v3; // edi
  __int64 v5; // rsi
  unsigned int v6; // edx
  void *v7; // rcx

  v2 = *((_DWORD *)this + 4);
  v3 = 0;
  if ( v2 > 0 )
  {
    v5 = 0LL;
    do
    {
      if ( v5 < 0 || v3 >= v2 )
      {
        ATL::_AtlRaiseException(0xC000008C, a2);
        __debugbreak();
      }
      operator delete[](*(void **)(v5 + *(_QWORD *)this));
      if ( v3 >= *((_DWORD *)this + 4) )
      {
        ATL::_AtlRaiseException(0xC000008C, v6);
        JUMPOUT(0x180016553LL);
      }
      operator delete[](*(void **)(*((_QWORD *)this + 1) + v5));
      v2 = *((_DWORD *)this + 4);
      ++v3;
      v5 += 8LL;
    }
    while ( v3 < v2 );
  }
  if ( *(_QWORD *)this )
  {
    free(*(void **)this);
    *(_QWORD *)this = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 1);
  if ( v7 )
  {
    free(v7);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_DWORD *)this + 4) = 0;
  return 0LL;
}
