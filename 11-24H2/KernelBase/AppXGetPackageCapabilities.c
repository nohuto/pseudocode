/*
 * XREFs of AppXGetPackageCapabilities @ 0x1800E40A0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800E42FC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800E4388 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x1800E43CC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, BOOL *a2, _QWORD *a3, int *a4)
{
  void *v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // esi
  BOOL v11; // r15d
  int v12; // r12d
  unsigned int v13; // edi
  unsigned int v14; // esi
  struct _SID_AND_ATTRIBUTES **v15; // r14
  unsigned int v16; // r8d
  int v17; // r9d
  unsigned int v18; // r8d
  int v19; // r9d
  unsigned int v20; // r8d
  int v21; // r9d
  void **v22; // [rsp+28h] [rbp-69h]
  void **v23; // [rsp+38h] [rbp-59h]
  unsigned int v24; // [rsp+40h] [rbp-51h]
  void **v25; // [rsp+68h] [rbp-29h] BYREF
  void **v26; // [rsp+70h] [rbp-21h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-19h]
  HLOCAL v28; // [rsp+80h] [rbp-11h] BYREF
  HLOCAL v29; // [rsp+88h] [rbp-9h] BYREF
  void **v30; // [rsp+90h] [rbp-1h]
  unsigned int v31; // [rsp+98h] [rbp+7h]
  void *v32[2]; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = 0LL;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  *(_OWORD *)v32 = 0LL;
  v6 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v32);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFB,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v24 = 0;
  v23 = (void **)&v26;
  v22 = (void **)((char *)&v25 + 4);
  v29 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  hMem = 0LL;
  v26 = 0LL;
  v8 = QueryApplicationCapabilitiesEx(v32[1], &v29, &v25, &v28);
  v7 = -2147024444;
  v9 = v8;
  if ( v8 == -2147024444 )
  {
LABEL_10:
    LocalFree(hMem);
    LocalFree(v28);
    LocalFree(v29);
    return v7;
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x117,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v8);
    v7 = v9;
    goto LABEL_10;
  }
  v11 = HIDWORD(v26) == 2;
  v32[0] = 0LL;
  v30 = (void **)__PAIR64__(HIDWORD(v25), (unsigned int)v26);
  v31 = (unsigned int)v25;
  v12 = (_DWORD)v25 + (_DWORD)v26 + HIDWORD(v25);
  if ( v12 )
  {
    v13 = (unsigned int)hMem;
    v14 = (unsigned int)v28;
    v15 = (struct _SID_AND_ATTRIBUTES **)v29;
    Common::GlobalHeap::Free(0LL);
    LOBYTE(v24) = 0;
    LODWORD(v22) = HIDWORD(v30);
    LODWORD(v23) = (_DWORD)v30;
    v7 = ReservedForLocalUse::ReallocateCapabilityArray(
           (ReservedForLocalUse *)v32,
           v15,
           (void **)v31,
           v14,
           v22,
           v13,
           v23,
           v24,
           (bool)&v26 + 4);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v29, (void **)(unsigned int)v25, v16, v17);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v28, (void **)HIDWORD(v25), v18, v19);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)(unsigned int)v26, v20, v21);
    if ( (v7 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13A,
        (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)v7);
      Common::GlobalHeap::Free(v32[0]);
      goto LABEL_10;
    }
    v4 = v32[0];
  }
  *a2 = v11;
  *a3 = v4;
  *a4 = v12;
  Common::GlobalHeap::Free(0LL);
  LocalFree(hMem);
  LocalFree(v28);
  LocalFree(v29);
  return 0LL;
}
