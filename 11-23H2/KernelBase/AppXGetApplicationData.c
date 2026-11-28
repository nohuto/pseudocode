/*
 * XREFs of AppXGetApplicationData @ 0x18015B750
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18000E7F0 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18000EBC8 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1?$AutoPtr@VAppXMiniRepository@@$1??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@@Z@Common@@QEAA@XZ @ 0x18015B628 (--1-$AutoPtr@VAppXMiniRepository@@$1--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18015D58C (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXGetApplicationData(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        PVOID *a7,
        unsigned int *a8)
{
  _QWORD *v10; // rsi
  _QWORD *v11; // r14
  PVOID *v12; // r15
  unsigned int *v13; // r12
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  PVOID *v18; // rbx
  int ApplicationData; // eax
  unsigned int v20; // edi
  PVOID v21; // rcx
  HKEY v22; // rcx
  PVOID P; // [rsp+50h] [rbp-69h] BYREF
  PVOID v25; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v27[16]; // [rsp+70h] [rbp-49h] BYREF
  char v28[8]; // [rsp+80h] [rbp-39h] BYREF
  __int64 v29; // [rsp+88h] [rbp-31h]
  int v30; // [rsp+90h] [rbp-29h] BYREF
  __int64 v31; // [rsp+98h] [rbp-21h]
  char v32[8]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-11h]
  char v34[8]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+3Fh]
  unsigned int v37; // [rsp+100h] [rbp+47h] BYREF
  _QWORD *v38; // [rsp+110h] [rbp+57h]

  v38 = a3;
  v25 = 0LL;
  P = 0LL;
  v37 = 0;
  if ( !a1 || !a2 || !a3 || !a4 || (v10 = a5) == 0LL || (v11 = a6) == 0LL || (v12 = a7) == 0LL || (v13 = a8) == 0LL )
  {
    Common::GlobalHeap::Free(0LL);
    v15 = -2147024809;
    goto LABEL_24;
  }
  v14 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v27);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 491LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v14);
    Common::GlobalHeap::Free(P);
LABEL_24:
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&v25);
    return v15;
  }
  v14 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v26);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 492LL;
    goto LABEL_11;
  }
  v14 = AppXMiniRepository::Open(0LL, v17, (struct AppXMiniRepository **)&v25);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 494LL;
    goto LABEL_11;
  }
  v18 = (PVOID *)v25;
  ApplicationData = AppXMiniRepository::GetApplicationData(
                      (AppXMiniRepository *)v25,
                      (const struct Common::COMMON_STRING *)v27,
                      (const struct Common::COMMON_STRING *)v26,
                      (struct Common::COMMON_STRING *)v28,
                      (struct Common::COMMON_STRING *)&v30,
                      (struct Common::COMMON_STRING *)v32,
                      (struct Common::COMMON_STRING *)v34,
                      (unsigned __int16 **)&P,
                      &v37);
  v20 = ApplicationData;
  if ( ApplicationData < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F7,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)ApplicationData);
    Common::GlobalHeap::Free(P);
    v15 = v20;
    goto LABEL_24;
  }
  *v38 = v29;
  *a4 = v31;
  *v10 = v33;
  *v11 = v35;
  *v12 = P;
  *v13 = v37;
  P = 0LL;
  Common::GlobalHeap::Free(0LL);
  if ( v18 )
  {
    Common::GlobalHeap::Free(v18[1]);
    v21 = v18[3];
    v18[1] = 0LL;
    Common::GlobalHeap::Free(v21);
    v22 = (HKEY)*v18;
    v18[3] = 0LL;
    *((_DWORD *)v18 + 4) = 0;
    if ( (unsigned __int64)v22 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v22);
    Common::GlobalHeap::Free(v18);
  }
  return 0LL;
}
