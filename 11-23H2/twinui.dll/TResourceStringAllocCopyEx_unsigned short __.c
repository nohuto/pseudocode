/*
 * XREFs of ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z
 *     ?AddElementForSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z
 *     SHFormatResMessageArgAllocVA
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     ResourceStringFindAndSizeEx
 */

__int64 __fastcall TResourceStringAllocCopyEx<unsigned short *>(
        HMODULE a1,
        unsigned int a2,
        __int64 a3,
        __int64 (__fastcall *a4)(_QWORD, size_t, char **),
        void *Src,
        char *a6)
{
  _QWORD *v6; // rsi
  int v8; // ebx
  size_t v9; // rdi
  unsigned __int16 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v6 = a6;
  *(_QWORD *)a6 = 0LL;
  v8 = ResourceStringFindAndSizeEx(a1, a2, a3, (unsigned __int64 *)&Src, &v11);
  if ( v8 >= 0 )
  {
    v9 = 2LL * v11;
    v8 = a4(0LL, v9 + 2, &a6);
    if ( v8 >= 0 )
    {
      memcpy_0(a6, Src, v9);
      *(_WORD *)&a6[v9] = 0;
      *v6 = a6;
    }
  }
  return (unsigned int)v8;
}
