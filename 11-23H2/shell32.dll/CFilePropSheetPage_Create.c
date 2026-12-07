/*
 * XREFs of CFilePropSheetPage_Create
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     EncryptDirectory
 *     FileSystem_AddPages
 * Callees:
 *     ??0CFilePropSheetPage@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CFilePropSheetPage@@QEAAKXZ
 */

__int64 __fastcall CFilePropSheetPage_Create(CFilePropSheetPage **a1)
{
  unsigned int v2; // ebx
  CFilePropSheetPage *v3; // rax
  CFilePropSheetPage *v4; // rdi
  _QWORD *v5; // rax

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (CFilePropSheetPage *)operator new(0x5C0uLL);
  if ( v3 )
  {
    v4 = CFilePropSheetPage::CFilePropSheetPage(v3);
    if ( v4 )
    {
      v5 = operator new(0x2A0uLL);
      if ( v5 )
      {
        v5[5] = 0LL;
        *((_DWORD *)v5 + 162) = 1;
        v2 = 0;
        *((_QWORD *)v4 + 161) = v5;
        *a1 = v4;
      }
      else
      {
        *((_QWORD *)v4 + 161) = 0LL;
        CFilePropSheetPage::Release(v4);
      }
    }
  }
  return v2;
}
