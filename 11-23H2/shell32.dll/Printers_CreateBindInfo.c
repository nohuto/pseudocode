/*
 * XREFs of Printers_CreateBindInfo
 * Callers:
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ParsePrinterNameEx
 *     SHELL32_Printers_CreateBindInfo
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CPrintersBindInfo@@UEAAKXZ
 */

__int64 __fastcall Printers_CreateBindInfo(__int64 a1, int a2, int a3, __int64 a4, void **ppv)
{
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *ppv = 0LL;
  v8 = operator new(0x20uLL);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CPrintersBindInfo::`vftable';
    v8[3] = a2;
    v8[4] = a3;
    *((_QWORD *)v8 + 3) = a4;
    v9 = QISearch(v8, &stru_1806DF120, &GUID_4ef59929_6c53_4934_b4f4_af65ec42aab4, ppv);
    CPrintersBindInfo::Release((CPrintersBindInfo *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
