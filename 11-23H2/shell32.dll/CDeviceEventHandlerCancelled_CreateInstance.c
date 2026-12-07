/*
 * XREFs of CDeviceEventHandlerCancelled_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CDeviceEventHandler@@UEAAKXZ
 */

__int64 __fastcall CDeviceEventHandlerCancelled_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  CDeviceEventHandler *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x38uLL);
  v7 = (CDeviceEventHandler *)v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CDeviceEventHandler::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 12) = 1;
    *(GUID *)(v6 + 24) = GUID_NULL;
    v5 = QISearch(v6, &stru_1806E02B0, a2, a3);
    CDeviceEventHandler::Release(v7);
  }
  return v5;
}
