/*
 * XREFs of CDeviceEventHandler_CreateInstance @ 0x18030FD00
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180309988 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x18030A930 (-Release@CDeviceEventHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CDeviceEventHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x38uLL);
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CDeviceEventHandler::`vftable';
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 2) = 0LL;
    *(GUID *)(v6 + 24) = GUID_NULL;
    v5 = QISearch(v6, &stru_18062E620, a2, a3);
    CDeviceEventHandler::Release((CDeviceEventHandler *)v6);
  }
  return v5;
}
