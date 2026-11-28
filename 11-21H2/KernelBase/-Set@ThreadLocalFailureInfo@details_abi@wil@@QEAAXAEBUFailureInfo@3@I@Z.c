/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180017B74
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180018468 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x180017CC8 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x180017D44 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x180017D70 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x180017DFC (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18005D278 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     GetProcessHeap @ 0x18005D2F0 (GetProcessHeap.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  int v4; // eax
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  const char *v8; // rdx
  unsigned __int64 v9; // rsi
  const char *v10; // rdx
  SIZE_T v11; // rsi
  unsigned __int64 v12; // r8
  void *v13; // rbp
  void *v14; // rbx
  HANDLE ProcessHeap; // rax
  char *v16; // rcx
  char *v17; // rbx
  void *v18; // rax
  void *v19; // rax
  void *v20; // rax

  *((_DWORD *)this + 1) = a3;
  v4 = *((_DWORD *)a2 + 2);
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 2) = v4;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  LOBYTE(v4) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_BYTE *)this + 26) = v4;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  v6 = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = v6;
  v7 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), (const unsigned __int16 *)a2);
  v9 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v8) + v7;
  v11 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v10) + v9;
  if ( !*((_QWORD *)this + 8) || *((_QWORD *)this + 9) < v11 )
  {
    v13 = wil::details::ProcessHeapAlloc(8u, v11, v12);
    if ( v13 )
    {
      v14 = (void *)*((_QWORD *)this + 8);
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, v14);
      *((_QWORD *)this + 8) = v13;
      *((_QWORD *)this + 9) = v11;
    }
  }
  v16 = (char *)*((_QWORD *)this + 8);
  if ( v16 )
  {
    v17 = &v16[*((_QWORD *)this + 9)];
    v18 = (void *)wil::details::WriteResultString<char const *>(v16);
    v19 = (void *)wil::details::WriteResultString<char const *>(v18);
    v20 = (void *)wil::details::WriteResultString<unsigned short const *>(v19);
    memset_0(v20, 0, v17 - (_BYTE *)v20);
  }
}
