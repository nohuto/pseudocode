/*
 * XREFs of CDynamicStorageEnum_CreateInstance
 * Callers:
 *     ?EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z
 *     ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ
 */

__int64 __fastcall CDynamicStorageEnum_CreateInstance(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v7; // edi
  CDynamicStorageEnum *v8; // rax
  CDynamicStorageEnum *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CDynamicStorageEnum *)operator new(0x20uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 5) = 0;
    *(_QWORD *)v8 = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
    *((_QWORD *)v8 + 1) = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
    *((_DWORD *)v8 + 4) = 1;
    *((_QWORD *)v8 + 3) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
    v7 = QISearch(v8, &stru_1806E1CC0, a3, a4);
    CDynamicStorageEnum::Release(v9);
  }
  return v7;
}
