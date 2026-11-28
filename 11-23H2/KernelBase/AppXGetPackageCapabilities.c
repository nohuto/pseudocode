/*
 * XREFs of AppXGetPackageCapabilities @ 0x18000E610
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18000E7F0 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x18000E844 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180021CC4 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, BOOL *a2, _QWORD *a3, int *a4)
{
  PVOID v4; // rbx
  int v6; // eax
  int v7; // edi
  int v8; // eax
  int v9; // esi
  BOOL v10; // r15d
  int v11; // r12d
  unsigned int v12; // edi
  unsigned int v13; // esi
  struct _SID_AND_ATTRIBUTES **v14; // r14
  unsigned int v15; // r8d
  int v16; // r9d
  unsigned int v17; // r8d
  int v18; // r9d
  unsigned int v19; // r8d
  int v20; // r9d
  int v22; // [rsp+28h] [rbp-69h]
  void **v23; // [rsp+28h] [rbp-69h]
  int v24; // [rsp+28h] [rbp-69h]
  void **v25; // [rsp+38h] [rbp-59h]
  unsigned int v26; // [rsp+40h] [rbp-51h]
  void **v27; // [rsp+68h] [rbp-29h] BYREF
  void **v28; // [rsp+70h] [rbp-21h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-19h]
  HLOCAL v30; // [rsp+80h] [rbp-11h] BYREF
  HLOCAL v31; // [rsp+88h] [rbp-9h] BYREF
  void **v32; // [rsp+90h] [rbp-1h]
  unsigned int v33; // [rsp+98h] [rbp+7h]
  PVOID P[9]; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = 0LL;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  *(_OWORD *)P = 0LL;
  v6 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)P);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v6,
      v22);
  }
  else
  {
    v26 = 0;
    v25 = (void **)&v28;
    v23 = (void **)((char *)&v27 + 4);
    v31 = 0LL;
    v27 = 0LL;
    v30 = 0LL;
    hMem = 0LL;
    v28 = 0LL;
    v8 = QueryApplicationCapabilitiesEx(P[1], &v31, &v27, &v30);
    v7 = -2147024444;
    v9 = v8;
    if ( v8 != -2147024444 )
    {
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x110,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)v8,
          (int)&v27 + 4);
        v7 = v9;
      }
      else
      {
        v10 = HIDWORD(v28) == 2;
        P[0] = 0LL;
        v32 = (void **)__PAIR64__(HIDWORD(v27), (unsigned int)v28);
        v33 = (unsigned int)v27;
        v11 = (_DWORD)v27 + (_DWORD)v28 + HIDWORD(v27);
        if ( !v11 )
        {
LABEL_11:
          *a2 = v10;
          *a3 = v4;
          *a4 = v11;
          Common::GlobalHeap::Free(0LL);
          LocalFree(hMem);
          LocalFree(v30);
          LocalFree(v31);
          return 0LL;
        }
        v12 = (unsigned int)hMem;
        v13 = (unsigned int)v30;
        v14 = (struct _SID_AND_ATTRIBUTES **)v31;
        Common::GlobalHeap::Free(0LL);
        LOBYTE(v26) = 0;
        LODWORD(v23) = HIDWORD(v32);
        LODWORD(v25) = (_DWORD)v32;
        v7 = ReservedForLocalUse::ReallocateCapabilityArray(
               (ReservedForLocalUse *)P,
               v14,
               (void **)v33,
               v13,
               v23,
               v12,
               v25,
               v26,
               (bool)&v28 + 4);
        ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v31, (void **)(unsigned int)v27, v15, v16);
        ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v30, (void **)HIDWORD(v27), v17, v18);
        ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)(unsigned int)v28, v19, v20);
        if ( v7 >= 0 )
        {
          v4 = P[0];
          goto LABEL_11;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x133,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)v7,
          v24);
        Common::GlobalHeap::Free(P[0]);
      }
    }
    LocalFree(hMem);
    LocalFree(v30);
    LocalFree(v31);
  }
  return (unsigned int)v7;
}
