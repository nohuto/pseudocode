/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1800130E0
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180016928 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x180013238 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800132B8 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800132E4 (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x180013310 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180043580 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  int v3; // eax
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  const char *v8; // rdx
  unsigned __int64 v9; // rbp
  const char *v10; // rdx
  SIZE_T v11; // rbp
  unsigned __int64 v12; // r8
  SIZE_T *v13; // rdi
  char *v14; // rcx
  char *v15; // rbx
  void *v16; // rax
  void *v17; // rax
  void *v18; // rax
  void *v19; // r14
  void *v20; // rbx
  HANDLE ProcessHeap; // rax

  *((_DWORD *)this + 1) = a3;
  v3 = *((_DWORD *)a2 + 2);
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 2) = v3;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  LOBYTE(v3) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_BYTE *)this + 26) = v3;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  v6 = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = v6;
  v7 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), (const unsigned __int16 *)a2);
  v9 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v8) + v7;
  v11 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v10) + v9;
  v13 = (SIZE_T *)((char *)this + 72);
  if ( !*((_QWORD *)this + 8) || *v13 < v11 )
  {
    v19 = wil::details::ProcessHeapAlloc(8u, v11, v12);
    if ( v19 )
    {
      v20 = (void *)*((_QWORD *)this + 8);
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, v20);
      *((_QWORD *)this + 8) = v19;
      *v13 = v11;
    }
  }
  v14 = (char *)*((_QWORD *)this + 8);
  if ( v14 )
  {
    v15 = &v14[*v13];
    v16 = (void *)wil::details::WriteResultString<char const *>(v14);
    v17 = (void *)wil::details::WriteResultString<char const *>(v16);
    v18 = (void *)wil::details::WriteResultString<unsigned short const *>(v17);
    memset_0(v18, 0, v15 - (_BYTE *)v18);
  }
}
