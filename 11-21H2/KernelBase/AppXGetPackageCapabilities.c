/*
 * XREFs of AppXGetPackageCapabilities @ 0x1800196B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x180019884 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18001CD48 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x18003E978 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, BOOL *a2, _QWORD *a3, int *a4)
{
  void *v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  BOOL v9; // r15d
  __int64 v10; // rax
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
  void **v22; // [rsp+28h] [rbp-69h]
  void **v23; // [rsp+38h] [rbp-59h]
  void **v24; // [rsp+68h] [rbp-29h] BYREF
  void **v25; // [rsp+70h] [rbp-21h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-19h]
  HLOCAL v27; // [rsp+80h] [rbp-11h] BYREF
  HLOCAL v28; // [rsp+88h] [rbp-9h] BYREF
  void **v29; // [rsp+90h] [rbp-1h]
  unsigned int v30; // [rsp+98h] [rbp+7h]
  _OWORD v31[4]; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = 0LL;
  if ( a3 && a1 && a4 && a2 )
  {
    v31[0] = 0LL;
    v6 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v31);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF1,
        (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    v23 = (void **)&v25;
    v22 = (void **)((char *)&v24 + 4);
    v28 = 0LL;
    v24 = 0LL;
    v27 = 0LL;
    hMem = 0LL;
    v25 = 0LL;
    v8 = QueryApplicationCapabilitiesEx(*((_QWORD *)&v31[0] + 1), &v28, &v24, &v27);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x108,
        (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_12;
    }
    v29 = (void **)__PAIR64__(HIDWORD(v24), (unsigned int)v25);
    v9 = HIDWORD(v25) == 2;
    *(_QWORD *)&v31[0] = 0LL;
    v10 = 0LL;
    v30 = (unsigned int)v24;
    v11 = (_DWORD)v24 + (_DWORD)v25 + HIDWORD(v24);
    if ( v11 )
    {
      v12 = (unsigned int)hMem;
      v13 = (unsigned int)v27;
      v14 = (struct _SID_AND_ATTRIBUTES **)v28;
      Common::GlobalHeap::Free(0LL);
      LODWORD(v22) = HIDWORD(v29);
      LODWORD(v23) = (_DWORD)v29;
      v7 = ReservedForLocalUse::ReallocateCapabilityArray(
             (ReservedForLocalUse *)v31,
             v14,
             (void **)v30,
             v13,
             v22,
             v12,
             v23,
             0);
      ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v28, (void **)(unsigned int)v24, v15, v16);
      ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v27, (void **)HIDWORD(v24), v17, v18);
      ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)(unsigned int)v25, v19, v20);
      if ( (v7 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12A,
          (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)v7);
        v4 = *(void **)&v31[0];
        goto LABEL_11;
      }
      v10 = *(_QWORD *)&v31[0];
    }
    v7 = 0;
    *a2 = v9;
    *a3 = v10;
    *a4 = v11;
LABEL_11:
    Common::GlobalHeap::Free(v4);
LABEL_12:
    LocalFree(hMem);
    LocalFree(v27);
    LocalFree(v28);
    return v7;
  }
  return 2147942487LL;
}
