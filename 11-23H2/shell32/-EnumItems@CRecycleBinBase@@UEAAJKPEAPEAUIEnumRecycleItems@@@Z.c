/*
 * XREFs of ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x1805B2D80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180089AD0 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x1805B34C0 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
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
      v6 = QISearch(v7, &stru_1806E1C40, &GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)a3);
      CRecycleBinBaseEnum::Release(v8);
    }
  }
  return (unsigned int)v6;
}
