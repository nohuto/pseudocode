/*
 * XREFs of CDynamicStorageEnum_CreateInstance @ 0x180417FC4
 * Callers:
 *     ?EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x180416FD0 (-EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 *     ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z @ 0x180417010 (-EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x1804178F0 (-Release@CDynamicStorageEnum@@UEAAKXZ.c)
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
    v7 = QISearch(v8, &stru_18062F7B0, a3, a4);
    CDynamicStorageEnum::Release(v9);
  }
  return v7;
}
