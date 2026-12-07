/*
 * XREFs of CRecycleBinCleaner_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CRecycleBinCleaner@@UEAAKXZ
 */

__int64 __fastcall CRecycleBinCleaner_CreateInstance(__int64 a1, struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CRecycleBinCleaner *v6; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CRecycleBinCleaner *)operator new(0x18uLL);
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CRecycleBinCleaner::`vftable';
    Interface = CRecycleBinCleaner::QueryInterface(v6, a2, a3);
    CRecycleBinCleaner::Release(v6);
  }
  return Interface;
}
