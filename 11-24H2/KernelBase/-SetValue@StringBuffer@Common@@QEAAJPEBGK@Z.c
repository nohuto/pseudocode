/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180050630
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCA0 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180084384 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180085748 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6E90 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4C0 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E540 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetCapacityFromLength@StringBuffer@Common@@AEAAKK@Z @ 0x18004ED28 (-GetCapacityFromLength@StringBuffer@Common@@AEAAKK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValue(
        Common::StringBuffer *this,
        const unsigned __int16 *Src,
        unsigned int a3)
{
  int v3; // r15d
  __int64 v4; // rbx
  unsigned int v7; // r14d
  __int64 v8; // r9
  Common::StringBuffer *v9; // rcx
  unsigned int v10; // eax
  unsigned int CapacityFromLength; // eax
  __int64 v12; // rsi
  unsigned int v13; // r15d
  void *v14; // rcx
  int v15; // eax
  unsigned int v16; // r12d
  _WORD *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // esi
  void *v25; // rcx
  int v26; // [rsp+20h] [rbp-28h]
  int v27; // [rsp+20h] [rbp-28h]
  int v28; // [rsp+20h] [rbp-28h]
  int v29; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v31; // [rsp+68h] [rbp+20h] BYREF

  v4 = a3;
  v7 = 2 * a3;
  if ( a3 > 0x7FFFFFFF )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x258,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)0x80070216LL,
      v26);
    return 2147942934LL;
  }
  LODWORD(v8) = *((_DWORD *)this + 4);
  v27 = v3;
  v9 = (Common::StringBuffer *)(unsigned int)(v8 - 1);
  v10 = 0;
  if ( (_DWORD)v8 )
    v10 = v8 - 1;
  if ( a3 <= v10 && (!(_DWORD)v8 || (unsigned int)v9 <= 0x20) )
    goto LABEL_16;
  CapacityFromLength = Common::StringBuffer::GetCapacityFromLength(v9, a3);
  v12 = CapacityFromLength;
  if ( CapacityFromLength > 0x3FFFFFFF )
  {
    v16 = -2147023613;
    v22 = 466LL;
    v21 = 2147943683LL;
    goto LABEL_23;
  }
  if ( !CapacityFromLength )
  {
    v25 = (void *)*((_QWORD *)this + 1);
    if ( v25 )
    {
      Common::GlobalHeap::Free(v25);
      *((_QWORD *)this + 1) = 0LL;
      *(_DWORD *)this = 0;
    }
    *((_DWORD *)this + 4) = 0;
    LODWORD(v8) = 0;
    goto LABEL_16;
  }
  v13 = CapacityFromLength + 1;
  if ( CapacityFromLength + 1 == (_DWORD)v8 )
    goto LABEL_16;
  v14 = (void *)*((_QWORD *)this + 1);
  v31 = 0LL;
  v15 = CommonHeapReAllocDefault(v14, 2 * v8, 2LL * v13, &v31);
  v16 = v15;
  if ( v15 < 0 )
  {
    v21 = (unsigned int)v15;
    v22 = 499LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v21,
      v27);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25B,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v16,
      v28);
    return v16;
  }
  v17 = v31;
  v18 = *(_DWORD *)this;
  *((_QWORD *)this + 1) = v31;
  *((_DWORD *)this + 4) = v13;
  if ( v18 > (unsigned int)v12 )
  {
    *(_DWORD *)this = v12;
    v17[v12] = 0;
  }
  else
  {
    LODWORD(v8) = v12 + 1;
    if ( v18 >= (unsigned int)v12 || v18 )
      goto LABEL_16;
    *v17 = 0;
  }
  LODWORD(v8) = *((_DWORD *)this + 4);
LABEL_16:
  v19 = 0;
  if ( (_DWORD)v8 )
    v19 = v8 - 1;
  if ( (unsigned int)v4 <= v19 || (v23 = Common::StringBuffer::SetCapacity(this, v4), v24 = v23, v23 >= 0) )
  {
    *(_DWORD *)this = v4;
    if ( (_DWORD)v4 )
      *(_WORD *)(*((_QWORD *)this + 1) + 2 * v4) = 0;
    memcpy_0(*((void **)this + 1), Src, v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x235,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v23,
      v27);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v24,
      v29);
    return v24;
  }
}
