/*
 * XREFs of ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180085D10
 * Callers:
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18011FCB0 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x180234D5C (-CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA-AVJsonBuilder@@XZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180087930 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int64 __fastcall JsonPushBackMbcs(JsonBuilder *this, __int64 a2, char *a3, _QWORD *a4, UINT CodePage)
{
  unsigned int v8; // edx
  unsigned __int64 v9; // r14
  unsigned int v10; // ecx
  __int64 v11; // rbp
  __int64 v12; // r13
  size_t v13; // r8
  unsigned int v14; // esi
  unsigned __int64 v15; // rdi
  SIZE_T v16; // rdi
  HANDLE ProcessHeap; // rax
  LPVOID v18; // rax
  int v19; // r13d
  unsigned __int64 v20; // rcx
  char *v21; // rdx
  const CHAR *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned __int64 v25; // r10
  int v26; // eax
  DWORD LastError; // edx
  int cchWideChar; // [rsp+44h] [rbp-54h]
  int cbMultiByte; // [rsp+48h] [rbp-50h]
  void *lpMem; // [rsp+50h] [rbp-48h]
  __int128 lpMultiByteStr; // [rsp+60h] [rbp-38h] BYREF
  unsigned int NewCapacity; // [rsp+B8h] [rbp+20h]
  int dwFlagsa; // [rsp+C8h] [rbp+30h]

  if ( !a4[1] )
  {
    JsonBuilder::AddValue((unsigned __int64 *)this, &lpMultiByteStr, 0, a2, a3, 0xF5u, 0, 0LL);
    return 0;
  }
  if ( a4[1] > 0x7FFFFFFFuLL )
    return 534;
  cbMultiByte = *((_DWORD *)a4 + 2);
  *(_QWORD *)&lpMultiByteStr = *a4;
  cchWideChar = MultiByteToWideChar(CodePage, 0, (LPCCH)lpMultiByteStr, cbMultiByte, 0LL, 0);
  if ( !cchWideChar )
    return GetLastError();
  if ( *(JsonBuilder **)a2 != this )
    __int2c();
  JsonBuilder::EnsureRootExists(this);
  v9 = *(_QWORD *)this;
  if ( *(_BYTE *)(*(_QWORD *)this + 4LL * *(unsigned int *)(a2 + 8) + 7) < 0xFEu )
    __int2c();
  v10 = 2 * cchWideChar;
  if ( *((_QWORD *)a3 + 1) > 0xFFFFFFuLL )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v10 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v11 = *((unsigned int *)this + 2);
  v12 = *((unsigned int *)a3 + 2);
  v13 = 2 * v12;
  v14 = v11 + ((unsigned __int64)(2 * v12 + 15) >> 2) + (((unsigned __int64)v10 + 3) >> 2);
  if ( v14 <= (unsigned int)v11 )
    std::_Xlength_error("JsonBuilder - too much data");
  v15 = *(_QWORD *)this;
  if ( *((_DWORD *)this + 3) < v14 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v14, v8);
    lpMem = *(void **)this;
    v16 = 4LL * NewCapacity;
    dwFlagsa = *((_BYTE *)this + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( lpMem )
      v18 = HeapReAlloc(ProcessHeap, dwFlagsa, lpMem, v16);
    else
      v18 = HeapAlloc(ProcessHeap, dwFlagsa, v16);
    v15 = (unsigned __int64)v18;
    if ( !v18 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      goto LABEL_29;
    }
    v13 = 2 * v12;
    *(_QWORD *)this = v18;
    *((_DWORD *)this + 3) = NewCapacity;
  }
  *((_DWORD *)this + 2) = v14;
  v19 = *(_DWORD *)(v15 + 4 * v11 + 4) ^ v12;
  *(_DWORD *)(v15 + 4 * v11) = 0;
  *(_DWORD *)(v15 + 4 * v11 + 4) ^= v19 & 0xFFFFFF;
  *(_BYTE *)(v15 + 4 * v11 + 7) = -11;
  v20 = *(_QWORD *)this;
  v21 = *(char **)a3;
  if ( v9 != *(_QWORD *)this )
  {
LABEL_29:
    if ( v9 < (unsigned __int64)v21 && (unsigned __int64)v21 < v9 + 4 * v11 )
      v21 += v20 - v9;
  }
  memcpy_0((void *)(v15 + 4 * (v11 + 3)), v21, v13);
  v22 = (const CHAR *)lpMultiByteStr;
  *(_DWORD *)(v15 + 4 * v11 + 8) = 2 * cchWideChar;
  v23 = *(unsigned int *)(a2 + 8);
  v24 = *(unsigned int *)(*(_QWORD *)this + 4 * v23 + 8);
  *(_DWORD *)(*(_QWORD *)this + 4 * v23 + 8) = v11;
  v25 = *(_QWORD *)this;
  *(_DWORD *)(v25 + 4 * v11) = *(_DWORD *)(*(_QWORD *)this + 4 * v24);
  *(_DWORD *)(v25 + 4LL * (unsigned int)v24) = v11;
  v26 = MultiByteToWideChar(
          CodePage,
          0,
          v22,
          cbMultiByte,
          (LPWSTR)(*(_QWORD *)this
                 + 4 * v11
                 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)this + 4 * v11 + 4) & 0xFFFFFF) + 15) >> 2)),
          cchWideChar);
  if ( v26 == cchWideChar )
  {
    return 0;
  }
  else
  {
    if ( v26 )
      LastError = 13;
    else
      LastError = GetLastError();
    if ( !(_DWORD)v11 )
      __int2c();
    *(_BYTE *)(*(_QWORD *)this + 4 * v11 + 7) = -3;
  }
  return LastError;
}
