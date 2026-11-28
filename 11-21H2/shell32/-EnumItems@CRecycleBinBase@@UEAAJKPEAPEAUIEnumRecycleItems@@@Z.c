/*
 * XREFs of ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18051AF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180072A40 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x18051BA10 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinBase::EnumItems(CRecycleBinBase *this, int a2, struct IEnumRecycleItems **a3)
{
  HRESULT v6; // edi
  CRecycleBinBaseEnum *v7; // rax
  CRecycleBinBaseEnum *v8; // rbx

  *a3 = 0LL;
  v6 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = (CRecycleBinBaseEnum *)operator new(0x28uLL);
    v8 = v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 4) = -1LL;
      *(_QWORD *)v7 = &CRecycleBinBaseEnum::`vftable';
      *((_DWORD *)v7 + 2) = 1;
      *((_QWORD *)v7 + 2) = this;
      *((_DWORD *)v7 + 6) = a2;
      _InterlockedIncrement((volatile signed __int32 *)this + 35);
      v6 = QISearch(v7, &stru_18062F730, &GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)a3);
      CRecycleBinBaseEnum::Release(v8);
    }
  }
  return (unsigned int)v6;
}
