/*
 * XREFs of ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CStoreHandler::GetUIName(CStoreHandler *this, WCHAR *a2, __int64 a3)
{
  _WORD *v3; // r9
  void *v5; // [rsp+20h] [rbp-18h]

  v3 = (_WORD *)*((_QWORD *)this + 3);
  if ( v3 && *v3 )
  {
    return SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0xC23u, a2);
  }
  else
  {
    return TResourceStringAllocCopyEx<unsigned short *>(
             (HMODULE)&_ImageBase,
             0xC2Fu,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))&ResourceStringAllocCopyExCoAlloc,
             v5,
             (char *)a2);
  }
}
