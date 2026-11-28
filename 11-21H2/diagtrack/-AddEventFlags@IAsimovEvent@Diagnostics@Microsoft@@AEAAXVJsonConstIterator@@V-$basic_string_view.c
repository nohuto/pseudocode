/*
 * XREFs of ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180065290
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800475F0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEventFlags(
        JsonBuilder *a1,
        __int64 a2,
        unsigned __int64 a3,
        const char *a4)
{
  JsonBuilder *v6; // rbx
  char v7; // r8
  int v8; // ecx
  char v9; // r8
  char v10; // r10
  char v11; // al
  char v12; // r11
  char v13; // r9
  char v14; // al
  __int128 v15; // xmm0
  char v16; // dl
  char v17; // cl
  __int64 *v18; // r15
  __int64 v19; // r12
  int v20; // ebp
  __int64 v21; // r14
  size_t v22; // r13
  char *v23; // rdx
  __int64 v24; // rdi
  __int64 *v25; // rbp
  __int64 *v26; // r9
  __int64 v27; // rcx
  __int64 result; // rax
  _DWORD *v29; // rcx
  unsigned int NewCapacity; // eax
  char v31; // cl
  HANDLE ProcessHeap; // rax
  LPVOID v33; // rax
  int v34; // ecx
  DWORD dwFlags; // [rsp+20h] [rbp-88h]
  int dwFlagsa; // [rsp+20h] [rbp-88h]
  unsigned int v37; // [rsp+28h] [rbp-80h]
  __int64 v38; // [rsp+30h] [rbp-78h] BYREF
  SIZE_T dwBytes; // [rsp+38h] [rbp-70h]
  LPVOID lpMem; // [rsp+40h] [rbp-68h]
  void *Src[2]; // [rsp+50h] [rbp-58h]
  __int64 v42; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v6 = a1;
  if ( !*((_BYTE *)a1 + 268) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3F0,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
  if ( !*((_BYTE *)a1 + 270) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3F1,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
  v7 = *((_BYTE *)a1 + 269);
  v8 = *((char *)a1 + 271);
  v9 = v7 + 1;
  if ( v8 )
  {
    v34 = v8 - 1;
    if ( !v34 )
      goto LABEL_42;
    if ( v34 != 1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x346,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8000FFFFLL,
        dwFlags);
    v10 = 2;
  }
  else
  {
    v10 = 1;
  }
  while ( 1 )
  {
    v11 = *((_BYTE *)v6 + 272);
    if ( v11 == 2 )
    {
      v12 = 1;
LABEL_7:
      v13 = 0;
      goto LABEL_8;
    }
    v12 = 0;
    if ( v11 != 1 )
      goto LABEL_7;
    v13 = 1;
LABEL_8:
    v14 = *((_BYTE *)v6 + 640);
    v15 = *(_OWORD *)a3;
    LOBYTE(v42) = v9;
    BYTE1(v42) = v10;
    v16 = (8 * (v14 & 1)) | 0x10;
    *(_DWORD *)((char *)&v42 + 3) = 0;
    HIBYTE(v42) = 0;
    *(_OWORD *)Src = v15;
    if ( (v14 & 2) == 0 )
      v16 = 8 * (v14 & 1);
    if ( v12 )
      v16 |= 0x20u;
    v17 = v16 | 0x40;
    if ( !v13 )
      v17 = v16;
    v6 = (JsonBuilder *)((char *)v6 + 8);
    BYTE2(v42) = v17;
    v38 = v42;
    if ( *(JsonBuilder **)a2 != v6 )
      __int2c();
    JsonBuilder::EnsureRootExists(v6);
    v18 = *(__int64 **)v6;
    v19 = 4LL * *(unsigned int *)(a2 + 8);
    if ( *(_BYTE *)(*(_QWORD *)v6 + v19 + 7) < 0xFEu )
      __int2c();
    v20 = (int)Src[1];
    if ( Src[1] > (void *)0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v21 = *((unsigned int *)v6 + 2);
    v22 = 2LL * LODWORD(Src[1]);
    a3 = (unsigned int)v21 + (unsigned int)((v22 + 15) >> 2);
    a2 = (unsigned int)(a3 + 2);
    if ( (unsigned int)a2 <= (unsigned int)v21 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *((_DWORD *)v6 + 3) >= (unsigned int)a2 )
      goto LABEL_21;
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(a2);
    v31 = *((_BYTE *)v6 + 16);
    v37 = NewCapacity;
    dwBytes = 4LL * NewCapacity;
    lpMem = *(LPVOID *)v6;
    dwFlagsa = v31 != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    v33 = lpMem ? HeapReAlloc(ProcessHeap, dwFlagsa, lpMem, dwBytes) : HeapAlloc(ProcessHeap, dwFlagsa, dwBytes);
    if ( v33 )
      break;
    std::_Xbad_alloc();
    __debugbreak();
LABEL_42:
    v10 = 3;
  }
  *(_QWORD *)v6 = v33;
  *((_DWORD *)v6 + 3) = v37;
LABEL_21:
  v23 = (char *)Src[0];
  *((_DWORD *)v6 + 2) = a2;
  v24 = 4 * v21 + *(_QWORD *)v6;
  *(_DWORD *)(v24 + 4) &= 0xFF000000;
  *(_DWORD *)(v24 + 4) |= v20 & 0xFFFFFF;
  *(_BYTE *)(v24 + 7) = -10;
  *(_DWORD *)v24 = 0;
  v25 = *(__int64 **)v6;
  if ( v18 != *(__int64 **)v6 && v18 < (__int64 *)v23 && v23 < (char *)v18 + 4 * v21 )
    v23 = (char *)v25 + v23 - (char *)v18;
  memcpy_0((void *)(v24 + 12), v23, v22);
  v26 = &v38;
  *(_DWORD *)(v24 + 8) = 8;
  if ( v18 != v25 && v18 < &v38 && &v38 < (__int64 *)((char *)v18 + 4 * v21) )
    v26 = (__int64 *)((char *)&v38 + (char *)v25 - (char *)v18);
  *(_QWORD *)(*(_QWORD *)v6 + 4 * a3) = *v26;
  v27 = *(unsigned int *)(v19 + *(_QWORD *)v6 + 8);
  *(_DWORD *)(v19 + *(_QWORD *)v6 + 8) = v21;
  result = *(unsigned int *)(*(_QWORD *)v6 + 4 * v27);
  v29 = (_DWORD *)(*(_QWORD *)v6 + 4 * v27);
  *(_DWORD *)(*(_QWORD *)v6 + 4 * v21) = result;
  *v29 = v21;
  return result;
}
