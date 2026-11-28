/*
 * XREFs of ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180385728
 * Callers:
 *     CRTFPreviewHandler_CreateInstance @ 0x180386580 (CRTFPreviewHandler_CreateInstance.c)
 *     CTxtPreviewHandler_CreateInstance @ 0x1803865A0 (CTxtPreviewHandler_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x180385D20 (-Release@CRTFPreviewHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CRTFPreviewHandler::CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  CRTFPreviewHandler *v7; // rax
  CRTFPreviewHandler *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CRTFPreviewHandler *)operator new(0x78uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 8) = 1;
    *(_QWORD *)v7 = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
    *((_QWORD *)v7 + 1) = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
    *((_QWORD *)v7 + 2) = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
    *((_QWORD *)v7 + 3) = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
    *((_DWORD *)v7 + 9) = a1;
    v6 = QISearch(v7, &stru_18062EA60, a2, a3);
    CRTFPreviewHandler::Release(v8);
  }
  return v6;
}
