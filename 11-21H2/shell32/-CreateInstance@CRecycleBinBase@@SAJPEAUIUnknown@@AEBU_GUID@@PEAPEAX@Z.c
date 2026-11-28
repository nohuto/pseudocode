/*
 * XREFs of ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180074D40
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180074B88 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180074E00 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CRecycleBinBase::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  CRecycleBinBase *v4; // rax
  CRecycleBinBase *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v4 = (CRecycleBinBase *)operator new(0x90uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 34) = 0;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 15) = 0LL;
    *(_QWORD *)v4 = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    *((_QWORD *)v4 + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    *((_QWORD *)v4 + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    *((_DWORD *)v4 + 35) = 1;
    v6 = QISearch(v4, &stru_18060E4A0, &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, a3);
    CRecycleBinBase::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
