/*
 * XREFs of ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CACLMRU_CreateInstance
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z
 *     ?Release@CACLMRU@@UEAAKXZ
 */

__int64 __fastcall CACLMRU_CreateInstance(
        const unsigned __int16 *a1,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // edi
  char *v7; // rax
  void *v8; // rbx

  *a4 = 0LL;
  v6 = -2147024882;
  v7 = (char *)operator new(0x48uLL);
  v8 = v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = &CACLMRU::`vftable'{for `IEnumString'};
    *((_QWORD *)v7 + 1) = &CACLMRU::`vftable'{for `IACList'};
    *((_QWORD *)v7 + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
    *((_QWORD *)v7 + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
    *((_DWORD *)v7 + 8) = 1;
    *((_DWORD *)v7 + 12) = 1;
    v6 = CACLMRU::Initialize(
           (CACLMRU *)(v7 + 16),
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU",
           26);
    if ( v6 >= 0 )
    {
      v6 = QISearch(v8, &stru_1806E1FB0, a3, a4);
    }
    CACLMRU::Release((CACLMRU *)v8);
  }
  return (unsigned int)v6;
}
