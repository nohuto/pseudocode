/*
 * XREFs of CAutoplayDeviceHandler_CreateInstance @ 0x1803BD520
 * Callers:
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x1803B6010 (-Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1803B5404 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1803B9730 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CAutoplayDeviceHandler *v6; // rax
  CAutoplayDeviceHandler *v7; // rax
  CAutoplayDeviceHandler *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
  if ( v6 )
  {
    v7 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18062F0F8, a2, a3);
      CAutoplayDeviceHandler::Release(v8);
    }
  }
  return v5;
}
