/*
 * XREFs of ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1803036D4
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800E21EC (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x1803056E8 (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800CD798 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CD804 (-IsBiDiLocale@@YAHK@Z.c)
 *     ImageList_CoCreateInstance @ 0x1800CE2B0 (ImageList_CoCreateInstance.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateImageList(
        const struct _GUID *a1,
        const IUnknown *a2,
        unsigned int a3,
        unsigned __int8 a4,
        unsigned int a5,
        int a6,
        int a7,
        const struct _GUID *a8,
        void **a9)
{
  int v9; // edi
  unsigned int v11; // r12d
  unsigned __int16 *v13; // rcx
  HRESULT v14; // ebx
  unsigned int v15; // edi
  LANGID ThreadUILanguage; // ax
  int v17; // ebx
  __int64 v18; // rax
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v9 = a4;
  v11 = (unsigned int)a2;
  *a9 = 0LL;
  ppv = 0LL;
  v14 = ImageList_CoCreateInstance(a1, a2, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v14 >= 0 )
  {
    v15 = v9 + 196640;
    if ( (unsigned int)IsBiDiLocalizedSystemEx(v13)
      || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
    {
      v15 |= 0x40000u;
    }
    v17 = a5;
    if ( (int)a5 <= a6 )
      v17 = a6;
    v14 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 328LL))(
            ppv,
            v11,
            a3,
            v15,
            v17,
            a7);
    if ( v14 >= 0 )
    {
      v18 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&CLSID_GangImageList.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&CLSID_GangImageList.Data1 )
        v18 = *(_QWORD *)a1->Data4 - *(_QWORD *)CLSID_GangImageList.Data4;
      if ( !v18 || (v14 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 152LL))(ppv, a5), v14 >= 0) )
        v14 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a8, a9);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v14;
}
