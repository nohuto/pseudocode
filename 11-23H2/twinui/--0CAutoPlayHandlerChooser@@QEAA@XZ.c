/*
 * XREFs of ??0CAutoPlayHandlerChooser@@QEAA@XZ @ 0x18019CE60
 * Callers:
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x18019CF44 (--0CAutoplayDialog@@QEAA@XZ.c)
 * Callees:
 *     ??0CSafeElementListenerCB@@QEAA@XZ @ 0x1800454F4 (--0CSafeElementListenerCB@@QEAA@XZ.c)
 *     ??0?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1801650E4 (--0-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 */

CAutoPlayHandlerChooser *__fastcall CAutoPlayHandlerChooser::CAutoPlayHandlerChooser(CAutoPlayHandlerChooser *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  CAutoPlayHandlerChooser *result; // rax
  __int64 v4; // r10
  int v5; // r9d

  CSafeElementListenerCB::CSafeElementListenerCB(this);
  *(_QWORD *)v1 = &CAutoPlayHandlerChooser::`vftable';
  *(_DWORD *)(v1 + 8) = 0;
  *(_QWORD *)(v1 + 16) = 0LL;
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_DWORD *)(v1 + 168) = 1;
  *(_QWORD *)(v1 + 128) = 0LL;
  *(GUID *)(v1 + 112) = GUID_NULL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_DWORD *)(v1 + 152) = 0;
  *(_QWORD *)(v1 + 160) = 0LL;
  CSafeElementListenerPtr<DirectUI::Element>::CSafeElementListenerPtr<DirectUI::Element>(v1 + 176);
  result = (CAutoPlayHandlerChooser *)v2;
  *(_QWORD *)(v2 + 208) = v4;
  *(_QWORD *)(v2 + 216) = v4;
  *(_QWORD *)(v2 + 224) = v4;
  *(_QWORD *)(v2 + 232) = v4;
  *(_QWORD *)(v2 + 240) = v4;
  *(_QWORD *)(v2 + 248) = v4;
  *(_QWORD *)(v2 + 256) = v4;
  *(_QWORD *)(v2 + 264) = v4;
  *(_QWORD *)(v2 + 272) = v4;
  *(_QWORD *)(v2 + 280) = v4;
  *(_QWORD *)(v2 + 288) = v4;
  *(_DWORD *)(v2 + 296) = v5;
  *(_QWORD *)(v2 + 304) = v4;
  *(_QWORD *)(v2 + 312) = v4;
  *(_QWORD *)(v2 + 320) = v4;
  return result;
}
