/*
 * XREFs of ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CRTFPreviewHandler_CreateInstance
 *     CTxtPreviewHandler_CreateInstance
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ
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
    v6 = QISearch(v7, &stru_1806E0E90, a2, a3);
    CRTFPreviewHandler::Release(v8);
  }
  return v6;
}
