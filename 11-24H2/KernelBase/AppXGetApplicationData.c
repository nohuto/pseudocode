/*
 * XREFs of AppXGetApplicationData @ 0x1801526F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3AE0 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800E42FC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x1801525B0 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x180155460 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180155978 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 */

__int64 __fastcall AppXGetApplicationData(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        unsigned __int16 **a7,
        unsigned int *a8)
{
  _QWORD *v10; // rdi
  _QWORD *v11; // rsi
  unsigned __int16 **v12; // r15
  unsigned int *v13; // r12
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  bool v17; // dl
  void *v18; // rcx
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  AppXMiniRepository *v22; // rcx
  int ApplicationData; // eax
  unsigned __int16 *v24; // rax
  unsigned __int16 *v26; // [rsp+50h] [rbp-69h] BYREF
  AppXMiniRepository *v27; // [rsp+58h] [rbp-61h] BYREF
  __int128 v28; // [rsp+60h] [rbp-59h] BYREF
  __int128 v29; // [rsp+70h] [rbp-49h] BYREF
  __int128 v30; // [rsp+80h] [rbp-39h] BYREF
  __int128 v31; // [rsp+90h] [rbp-29h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+3Fh]
  unsigned int v35; // [rsp+100h] [rbp+47h] BYREF
  _QWORD *v36; // [rsp+110h] [rbp+57h]

  v36 = a3;
  v27 = 0LL;
  v26 = 0LL;
  v35 = 0;
  v29 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !a1 || !a2 || !a3 || !a4 || (v10 = a5) == 0LL || (v11 = a6) == 0LL || (v12 = a7) == 0LL || (v13 = a8) == 0LL )
  {
    v15 = -2147024809;
    goto LABEL_22;
  }
  v14 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)&v29);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 498LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v14);
LABEL_22:
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v26);
    v22 = 0LL;
    goto LABEL_23;
  }
  v14 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)&v28);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 499LL;
    goto LABEL_11;
  }
  v19 = AppXMiniRepository::Open(v18, v17, &v27);
  v15 = v19;
  if ( v19 >= 0 )
  {
    ApplicationData = AppXMiniRepository::GetApplicationData(
                        v27,
                        (const struct Common::COMMON_STRING *)&v29,
                        (const struct Common::COMMON_STRING *)&v28,
                        (struct Common::COMMON_STRING *)&v30,
                        (struct Common::COMMON_STRING *)&v31,
                        (struct Common::COMMON_STRING *)&v32,
                        (struct Common::COMMON_STRING *)&v33,
                        &v26,
                        &v35);
    v15 = ApplicationData;
    if ( ApplicationData >= 0 )
    {
      *v36 = *((_QWORD *)&v30 + 1);
      *a4 = *((_QWORD *)&v31 + 1);
      *v10 = *((_QWORD *)&v32 + 1);
      *v11 = *((_QWORD *)&v33 + 1);
      v24 = v26;
      v26 = 0LL;
      *v12 = v24;
      v15 = 0;
      *v13 = v35;
      goto LABEL_17;
    }
    v20 = (unsigned int)ApplicationData;
    v21 = 510LL;
  }
  else
  {
    v20 = (unsigned int)v19;
    v21 = 501LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v21,
    (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)v20);
LABEL_17:
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v26);
  v22 = v27;
LABEL_23:
  Common::AutoPtrDeallocate<AppXMiniRepository>(v22);
  return v15;
}
