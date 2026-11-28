/*
 * XREFs of ?CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B60C4
 * Callers:
 *     CAutoplayDeviceEventHandlerInfo_CreateInstance @ 0x1803BD500 (CAutoplayDeviceEventHandlerInfo_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x1803B96F0 (-Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::CreateInstance(IID *riid, void **ppv)
{
  CAutoplayDeviceEventHandlerInfo *v4; // rax
  CAutoplayDeviceEventHandlerInfo *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = (CAutoplayDeviceEventHandlerInfo *)operator new(0x10uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *(_QWORD *)v4 = &CAutoplayDeviceEventHandlerInfo::`vftable';
    v6 = QISearch(v4, &stru_18062F0B8, riid, ppv);
    CAutoplayDeviceEventHandlerInfo::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
